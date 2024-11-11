#ifndef ControleRFID_h
#define ControleRFID_h

#include <Arduino.h>
#include <SPI.h>
#include <MFRC522.h>
#include <EEPROM.h>
#include <Ticker.h>

class ControleRFID {
  private:
    MFRC522 rfid;
    Ticker portaTimer;
    const int MAX_CARTOES = 10;
    int numCartoesRegistrados = 0;
    bool modoCadastro = false;
    bool portaAberta = false;
    uint8_t pinSS;
    uint8_t pinRST;
    uint8_t pinRELE;

    void mostrarMenu();
    void cadastrarNovoCartao();
    void removerCartao();
    void listarCartoes();
    void apagarTodosCartoes();
    void mostrarUID(byte *uid);
    bool comparaUID(byte *uid1, byte *uid2);
    bool verificaAcesso(byte *uid);
    void fecharPorta();
    void abrirPorta();
    void executarComando(char comando);

  public:
    ControleRFID(uint8_t ss_pin, uint8_t rst_pin, uint8_t rele_pin);
    bool inicializar();
    void loop();
};

#endif