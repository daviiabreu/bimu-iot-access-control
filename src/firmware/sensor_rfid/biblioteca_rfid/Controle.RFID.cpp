#include "ControleRFID.h"

ControleRFID::ControleRFID(uint8_t ss_pin, uint8_t rst_pin, uint8_t rele_pin) 
  : rfid(ss_pin, rst_pin), pinSS(ss_pin), pinRST(rst_pin), pinRELE(rele_pin) {
}

bool ControleRFID::inicializar() {
  Serial.begin(115200);
  
  // Inicializa a EEPROM
  if (!EEPROM.begin(512)) {
    Serial.println("Falha ao inicializar EEPROM");
    return false;
  }
  
  SPI.begin();
  rfid.PCD_Init();
  
  pinMode(pinRELE, OUTPUT);
  digitalWrite(pinRELE, LOW);
  
  // Carrega número de cartões da EEPROM
  numCartoesRegistrados = EEPROM.read(0);
  if(numCartoesRegistrados > MAX_CARTOES) {
    numCartoesRegistrados = 0;
    EEPROM.write(0, 0);
    EEPROM.commit();
  }
  
  Serial.println("\nSistema RFID inicializado!");
  mostrarMenu();
  return true;
}

void ControleRFID::loop() {
  // Verifica comandos da serial
  if (Serial.available() > 0) {
    char comando = Serial.read();
    if (comando != '\n' && comando != '\r') {
      executarComando(comando);
    }
  }

  // Se estiver no modo de cadastro, aguarda novo cartão
  if (modoCadastro) {
    if (rfid.PICC_IsNewCardPresent()) {
      if (rfid.PICC_ReadCardSerial()) {
        cadastrarNovoCartao();
        rfid.PICC_HaltA();
        rfid.PCD_StopCrypto1();
        modoCadastro = false;
        mostrarMenu();
      }
    }
  } 
  // Modo normal - verifica acesso
  else if (rfid.PICC_IsNewCardPresent()) {
    if (rfid.PICC_ReadCardSerial()) {
      if (verificaAcesso(rfid.uid.uidByte)) {
        Serial.println("Acesso Permitido!");
        abrirPorta();
      } else {
        Serial.println("Acesso Negado!");
      }
      rfid.PICC_HaltA();
      rfid.PCD_StopCrypto1();
    }
  }
}

void ControleRFID::mostrarMenu() {
  Serial.println("\n=== MENU DE CONTROLE RFID ===");
  Serial.println("1 - Cadastrar novo cartão");
  Serial.println("2 - Remover cartão");
  Serial.println("3 - Listar cartões cadastrados");
  Serial.println("4 - Apagar todos os cartões");
  Serial.print("Cartões cadastrados: ");
  Serial.println(numCartoesRegistrados);
  Serial.println("Digite uma opção:");
}

void ControleRFID::executarComando(char comando) {
  switch (comando) {
    case '1':
      Serial.println("\nAproxime o cartão para cadastro...");
      modoCadastro = true;
      break;
    case '2':
      removerCartao();
      break;
    case '3':
      listarCartoes();
      mostrarMenu();
      break;
    case '4':
      apagarTodosCartoes();
      mostrarMenu();
      break;
    default:
      Serial.println("Opção inválida!");
      mostrarMenu();
      break;
  }
}

void ControleRFID::cadastrarNovoCartao() {
  if (numCartoesRegistrados >= MAX_CARTOES) {
    Serial.println("Memória cheia!");
    return;
  }
  
  int endereco = 1 + (numCartoesRegistrados * 4);
  
  for (byte i = 0; i < 4; i++) {
    EEPROM.write(endereco + i, rfid.uid.uidByte[i]);
  }
  
  numCartoesRegistrados++;
  EEPROM.write(0, numCartoesRegistrados);
  
  if (EEPROM.commit()) {
    Serial.println("Cartão cadastrado com sucesso!");
    Serial.print("UID: ");
    mostrarUID(rfid.uid.uidByte);
  } else {
    Serial.println("ERRO ao salvar na EEPROM!");
    numCartoesRegistrados--;
  }
}

void ControleRFID::removerCartao() {
  Serial.println("\nAproxime o cartão que deseja remover...");
  while (!rfid.PICC_IsNewCardPresent() || !rfid.PICC_ReadCardSerial()) {
    if (Serial.available() > 0) {
      if (Serial.read() == 'x') {
        Serial.println("\nOperação cancelada!");
        mostrarMenu();
        return;
      }
    }
    yield();
  }
  
  byte uidRemover[4];
  memcpy(uidRemover, rfid.uid.uidByte, 4);
  
  for (int i = 0; i < numCartoesRegistrados; i++) {
    byte cartaoAtual[4];
    int endereco = 1 + (i * 4);
    for (byte j = 0; j < 4; j++) {
      cartaoAtual[j] = EEPROM.read(endereco + j);
    }
    
    if (comparaUID(uidRemover, cartaoAtual)) {
      for (int k = i; k < numCartoesRegistrados - 1; k++) {
        int endAtual = 1 + (k * 4);
        int endProx = 1 + ((k + 1) * 4);
        for (byte j = 0; j < 4; j++) {
          EEPROM.write(endAtual + j, EEPROM.read(endProx + j));
        }
      }
      numCartoesRegistrados--;
      EEPROM.write(0, numCartoesRegistrados);
      EEPROM.commit();
      Serial.println("Cartão removido com sucesso!");
      rfid.PICC_HaltA();
      rfid.PCD_StopCrypto1();
      mostrarMenu();
      return;
    }
  }
  
  Serial.println("Cartão não encontrado!");
  rfid.PICC_HaltA();
  rfid.PCD_StopCrypto1();
  mostrarMenu();
}

void ControleRFID::listarCartoes() {
  Serial.println("\n=== Cartões Cadastrados ===");
  for (int i = 0; i < numCartoesRegistrados; i++) {
    byte cartao[4];
    int endereco = 1 + (i * 4);
    for (byte j = 0; j < 4; j++) {
      cartao[j] = EEPROM.read(endereco + j);
    }
    Serial.print(i + 1);
    Serial.print(" - UID: ");
    mostrarUID(cartao);
  }
  Serial.println();
}

void ControleRFID::apagarTodosCartoes() {
  numCartoesRegistrados = 0;
  EEPROM.write(0, 0);
  
  for (int i = 1; i <= MAX_CARTOES * 4; i++) {
    EEPROM.write(i, 0);
  }
  
  EEPROM.commit();
  Serial.println("\nTodos os cartões foram apagados!");
}

void ControleRFID::mostrarUID(byte *uid) {
  for (byte i = 0; i < 4; i++) {
    Serial.print(uid[i] < 0x10 ? " 0" : " ");
    Serial.print(uid[i], HEX);
  }
  Serial.println();
}

bool ControleRFID::comparaUID(byte *uid1, byte *uid2) {
  for (byte i = 0; i < 4; i++) {
    if (uid1[i] != uid2[i]) return false;
  }
  return true;
}

bool ControleRFID::verificaAcesso(byte *uid) {
  for (int i = 0; i < numCartoesRegistrados; i++) {
    byte cartaoSalvo[4];
    int endereco = 1 + (i * 4);
    for (byte j = 0; j < 4; j++) {
      cartaoSalvo[j] = EEPROM.read(endereco + j);
    }
    if (comparaUID(uid, cartaoSalvo)) return true;
  }
  return false;
}

void ControleRFID::fecharPorta() {
  digitalWrite(pinRELE, LOW);
  portaAberta = false;
}

void ControleRFID::abrirPorta() {
  if (!portaAberta) {
    digitalWrite(pinRELE, HIGH);
    portaAberta = true;
    portaTimer.once(3, std::bind(&ControleRFID::fecharPorta, this));
  }
}