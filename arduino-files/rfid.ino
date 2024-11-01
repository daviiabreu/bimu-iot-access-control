#include <EEPROM.h>  // We are going to read and write PICC's UIDs from/to EEPROM
#include <SPI.h>     // RC522 Module uses SPI protocol
#include <MFRC522.h> // Library for Mifare RC522 Devices
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

constexpr uint8_t redLed = 26; // Set Led Pins
constexpr uint8_t greenLed = 25;
constexpr uint8_t blueLed = 33;
constexpr uint8_t buzzer = 16; // Set buzzer
constexpr uint8_t relay = 27;      // Set Relay Pin
constexpr uint8_t wipeButton = 32; // Button pin for WipeMode

boolean match = false;       // initialize card match to false
boolean programMode = false; // initialize programming mode to false
boolean replaceMaster = false;

uint8_t successRead; // Variable integer to keep if we have Successful Read from Reader

byte storedCard[4]; // Stores an ID read from EEPROM
byte readCard[4];   // Stores scanned ID read from RFID Module
byte masterCard[4]; // Stores master card's ID read from EEPROM

// Create MFRC522 instance
constexpr uint8_t RST_PIN = 17; // Configurable, see typical pin layout above
constexpr uint8_t SS_PIN = 5;   // Configurable, see typical pin layout above
MFRC522 mfrc522(SS_PIN, RST_PIN);

LiquidCrystal_I2C lcd(0x27, 16, 2);

///////////////////////////////////////// Setup ///////////////////////////////////
void setup() {
    EEPROM.begin(1024);

    // Arduino Pin Configuration
    pinMode(redLed, OUTPUT);
    pinMode(greenLed, OUTPUT);
    pinMode(blueLed, OUTPUT);
    pinMode(wipeButton, INPUT_PULLUP); // Enable pin's pull up resistor
    pinMode(relay, OUTPUT);
    pinMode(buzzer, OUTPUT);
    
    digitalWrite(relay, LOW);    // Make sure door is locked
    digitalWrite(redLed, LOW);   // Make sure led is off
    digitalWrite(greenLed, LOW); // Make sure led is off
    digitalWrite(blueLed, LOW);  // Make sure led is off
    digitalWrite(buzzer, LOW);

    // Protocol Configuration
    Serial.begin(9600); // Initialize serial communications with PC
    SPI.begin();        // MFRC522 Hardware uses SPI protocol
    mfrc522.PCD_Init(); // Initialize MFRC522 Hardware

    Serial.println(F("Controle de Acesso v0.1"));
    ShowReaderDetails();

    // Wipe Code
    if (digitalRead(wipeButton) == LOW) {
        digitalWrite(redLed, HIGH);
        Serial.println(F("Botao de formatacao apertado"));
        Serial.println(F("Voce tem 10 segundos para cancelar"));

        lcd.clear();
        lcd.setCursor(0, 0);
        lcd.print("Formatacao RFID");
        lcd.setCursor(0, 1);
        lcd.print("em 10 segundos");

        bool buttonState = monitorWipeButton(10000);
        if (buttonState && digitalRead(wipeButton) == LOW) {
            Serial.println(F("Inicio da formatacao da EEPROM"));
            for (uint16_t x = 0; x < EEPROM.length(); x++) {
                if (EEPROM.read(x) != 0) EEPROM.write(x, 0);
            }
            EEPROM.commit();
            Serial.println(F("EEPROM formatada com sucesso"));

            lcd.clear();
            lcd.setCursor(0, 0);
            lcd.print("Formatacao bem");
            lcd.setCursor(0, 1);
            lcd.print("sucedida");

            flashRedLed();
        } else {
            Serial.println(F("Formatacao cancelada"));
            digitalWrite(redLed, LOW);

            lcd.clear();
            lcd.setCursor(0, 0);
            lcd.print("Formatacao");
            lcd.setCursor(0, 1);
            lcd.print("cancelada");
        }
    }

    if (EEPROM.read(1) != 143) {
        Serial.println(F("Cartao Mestre nao definido"));
        Serial.println(F("Leia um chip para definir cartao Mestre"));
        LCDmainCard();

        do {
            successRead = getID();
            digitalWrite(blueLed, HIGH);
            delay(200);
            digitalWrite(blueLed, LOW);
            delay(200);
        } while (!successRead);
        
        for (uint8_t j = 0; j < 4; j++) {
            EEPROM.write(2 + j, readCard[j]);
        }
        EEPROM.write(1, 143);
        EEPROM.commit();
        Serial.println(F("Cartao Mestre definido"));

        lcd.clear();
        lcd.setCursor(0, 0);
        lcd.print("Cartao mestre");
        lcd.setCursor(0, 1);
        lcd.print("definido");
      }
    
    Serial.println(F("-------------------"));
    Serial.println(F("UID do cartao Mestre"));
    for (uint8_t i = 0; i < 4; i++) {
        masterCard[i] = EEPROM.read(2 + i);
        Serial.print(masterCard[i], HEX);
    }
    Serial.println("");
    Serial.println(F("-------------------"));
    Serial.println(F("Tudo esta pronto"));

    lcd.init();
    lcd.backlight();
    lcd.setCursor(0, 0);
    lcd.print("Instituto");
    lcd.setCursor(0, 1);
    lcd.print("Apontar");

    cycleLeds();
    normalModeOn();
}

///////////////////////////////////////// Main Loop ///////////////////////////////////
void loop() {
    do {
        successRead = getID();
        
        if (digitalRead(wipeButton) == LOW) {
            digitalWrite(redLed, HIGH);
            Serial.println(F("Botao de formatacao apertado"));
            Serial.println(F("Voce tem 10 segundos para cancelar"));

            lcd.clear();
            lcd.setCursor(0, 0);
            lcd.print("Formatacao RFID");
            lcd.setCursor(0, 1);
            lcd.print("em 10 segundos");

            bool buttonState = monitorWipeButton(10000);
            if (buttonState && digitalRead(wipeButton) == LOW) {
                EEPROM.write(1, 0);
                EEPROM.commit();
                Serial.println(F("Cartao Mestre desvinculado do dispositivo"));

                lcd.clear();
                lcd.setCursor(0, 0);
                lcd.print("Cartao mestre");
                lcd.setCursor(0, 1);
                lcd.print("desvinculado");

                delay(2000);
                lcd.clear();

                ESP.restart();
            }
            Serial.println(F("Desvinculo do cartao Mestre cancelado"));

            lcd.clear();
            lcd.setCursor(0, 0);
            lcd.print("Desvinculo");
            lcd.setCursor(0, 1);
            lcd.print("cancelado");

            delay(1500);
            lcd.clear();
        }
        if (programMode) {
            cycleLeds();
        } else {
            normalModeOn();
        }
    } while (!successRead);
    
    if (programMode) {
        if (isMaster(readCard)) {
            Serial.println(F("Leitura do cartao Mestre"));
            programMode = false;
            beepBuzzerExitProgramMode();
            lcd.clear();
            return;
        } else {
            if (findID(readCard)) {
                Serial.println(F("Conheco este chip, removendo..."));
                deleteID(readCard);
                Serial.println(F("Leia um chip para adicionar ou remover da EEPROM"));

                lcd.clear();
                lcd.setCursor(0, 0);
                lcd.print("Modo programacao");
                lcd.setCursor(0, 1);
                lcd.print("ativado");

            } else {
                Serial.println(F("Nao conheco este chip, incluindo..."));
                writeID(readCard);
                Serial.println(F("Leia um chip para adicionar ou remover da EEPROM"));

                lcd.clear();
                lcd.setCursor(0, 0);
                lcd.print("Modo programacao");
                lcd.setCursor(0, 1);
                lcd.print("ativado");
            }
        }
    } else {
        if (isMaster(readCard)) {
            programMode = true;
            Serial.println(F("Ola Mestre - Modo de programacao iniciado"));

            beepBuzzerProgramMode();

            lcd.clear();
            lcd.setCursor(0, 0);
            lcd.print("Modo programacao");
            lcd.setCursor(0, 1);
            lcd.print("ativado");

            uint8_t count = EEPROM.read(0);
            Serial.print(F("Existem ")); 
            Serial.print(count);
            Serial.println(F(" registro(s) na EEPROM"));
        } else {
            if (findID(readCard)) {
                Serial.println(F("Bem-vindo ao Apontar!"));
                granted(500);
            } else {
                Serial.println(F("Cartao nao identificado."));
                denied();
            }
        }
    }
}

//////////////////////////////////////// Helper Functions ///////////////////////////////////
void flashRedLed() {
    digitalWrite(redLed, LOW);
    delay(200);
    digitalWrite(redLed, HIGH);
    delay(200);
    digitalWrite(redLed, LOW);
}

void granted(uint16_t setDelay) {
    digitalWrite(blueLed, LOW);
    digitalWrite(redLed, LOW);
    digitalWrite(greenLed, HIGH);
    digitalWrite(relay, HIGH);
    beepBuzzerGranted();

    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Bem-vindo(a)!");
    lcd.setCursor(0, 1);
    lcd.print("Abrindo porta...");

    delay(setDelay);
    digitalWrite(relay, LOW);
    delay(1000);

    lcd.clear();
    digitalWrite(greenLed, LOW);
}

void denied() {
    digitalWrite(greenLed, LOW);
    digitalWrite(blueLed, LOW);
    digitalWrite(redLed, HIGH);
    beepBuzzerDenied();

    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Cartao nao");
    lcd.setCursor(0, 1);
    lcd.print("identificado");

    delay(2000);

    lcd.clear();
}

uint8_t getID() {
    if (!mfrc522.PICC_IsNewCardPresent()) return 0;
    if (!mfrc522.PICC_ReadCardSerial()) return 0;

    Serial.println(F("UID do chip lido:"));
    for (uint8_t i = 0; i < 4; i++) {
        readCard[i] = mfrc522.uid.uidByte[i];
        Serial.print(readCard[i], HEX);
    }
    Serial.println("");
    mfrc522.PICC_HaltA();
    return 1;
}

void ShowReaderDetails() {
    byte v = mfrc522.PCD_ReadRegister(mfrc522.VersionReg);
    Serial.print(F("Versao do software MFRC522: 0x"));
    Serial.print(v, HEX);
    Serial.println((v == 0x91) ? F(" = v1.0") : F(" (desconhecido)"));
    if ((v == 0x00) || (v == 0xFF)) {
        Serial.println(F("ALERTA: Falha na comunicacao"));
        digitalWrite(redLed, HIGH);
        while (true);
    }
}

void cycleLeds() {
    digitalWrite(redLed, LOW);
    digitalWrite(greenLed, HIGH);
    digitalWrite(blueLed, LOW);
    delay(200);
    digitalWrite(greenLed, LOW);
    digitalWrite(blueLed, HIGH);
    delay(200);
    digitalWrite(redLed, HIGH);
    digitalWrite(blueLed, LOW);
    delay(200);
}

void normalModeOn() {
    digitalWrite(blueLed, HIGH);
    digitalWrite(redLed, LOW);
    digitalWrite(greenLed, LOW);
    digitalWrite(relay, LOW);

    lcd.setCursor(0,0);
    lcd.print("Instituto");
    lcd.setCursor(0, 1);
    lcd.print("Apontar");
}

boolean checkTwo(byte a[], byte b[]) {
    boolean localMatch = true;
    for (uint8_t k = 0; k < 4; k++) {
        if (a[k] != b[k]) {
            localMatch = false;
            break;
        }
    }
    return localMatch;
}

///////////////////////////////////////// Write Failed to EEPROM   ///////////////////////////////////
void failedWrite()
{
    digitalWrite(blueLed, LOW);  
    digitalWrite(redLed, LOW);   
    digitalWrite(greenLed, LOW); 
    delay(200);

    // Flashes the red LED 3 times to indicate a failed write to EEPROM
    digitalWrite(redLed, HIGH); 
    delay(200);
    digitalWrite(redLed, LOW); 
    delay(200);
    digitalWrite(redLed, HIGH); 
    delay(200);
    digitalWrite(redLed, LOW); 
    delay(200);
    digitalWrite(redLed, HIGH); 
    delay(200);
}

//////////////////////////////////////// Read an ID from EEPROM //////////////////////////////
void readID(uint8_t number)
{
    uint8_t start = (number * 4) + 2; // Figure out starting position
    for (uint8_t i = 0; i < 4; i++)
    {                                           // Loop 4 times to get the 4 Bytes
        storedCard[i] = EEPROM.read(start + i); // Assign values read from EEPROM to array
    }
}

///////////////////////////////////////// Find ID Slot   ///////////////////////////////////
uint8_t findIDSLOT(byte find[])
{
    uint8_t count = EEPROM.read(0); // Read the first Byte of EEPROM that
    for (uint8_t i = 1; i <= count; i++)
    {              // Loop once for each EEPROM entry
        readID(i); // Read an ID from EEPROM, it is stored in storedCard[4]
        if (checkTwo(find, storedCard))
        { // Check to see if the storedCard read from EEPROM
            // is the same as the find[] ID card passed
            return i; // The slot number of the card
            break;    // Stop looking we found it
        }
    }
}

///////////////////////////////////////// Add ID to EEPROM   ///////////////////////////////////
void writeID(byte a[])
{
    if (!findID(a))
    {                                  // Before we write to the EEPROM, check to see if we have seen this card before!
        uint8_t num = EEPROM.read(0);  // Get the numer of used spaces, position 0 stores the number of ID cards
        uint8_t start = (num * 4) + 6; // Figure out where the next slot starts
        num++;                         // Increment the counter by one
        EEPROM.write(0, num);          // Write the new count to the counter
        for (uint8_t j = 0; j < 4; j++)
        {                                  // Loop 4 times
            EEPROM.write(start + j, a[j]); // Write the array values to EEPROM in the right position
        }
        EEPROM.commit();
        successWrite();
        beepBuzzerCardAdded();
        Serial.println(F("ID adicionado na EEPROM com sucesso"));

        lcd.clear();
        lcd.setCursor(0, 0);
        lcd.print("Cartao");
        lcd.setCursor(0, 1);
        lcd.print("adicionado");

        delay(1500);
        lcd.clear();
    }
    else
    {
        failedWrite();
        Serial.println(F("Erro! Tem alguma coisa errada com o ID do chip ou problema na EEPROM"));

        lcd.clear();
        lcd.print("Erro");

        delay(1500);
        lcd.clear();
    }
}

///////////////////////////////////////// Remove ID from EEPROM   ///////////////////////////////////
void deleteID(byte a[])
{
    if (!findID(a))
    {                  // Before we delete from the EEPROM, check to see if we have this card!
        failedWrite(); // If not
        Serial.println(F("Erro! Tem alguma coisa errada com o ID do chip ou problema na EEPROM."));

        lcd.clear();
        lcd.print("Erro");

        delay(1500);
        lcd.clear();
    }
    else
    {
        uint8_t num = EEPROM.read(0); // Get the numer of used spaces, position 0 stores the number of ID cards
        uint8_t slot;                 // Figure out the slot number of the card
        uint8_t start;                // = ( num * 4 ) + 6; // Figure out where the next slot starts
        uint8_t looping;              // The number of times the loop repeats
        uint8_t j;
        uint8_t count = EEPROM.read(0); // Read the first Byte of EEPROM that stores number of cards
        slot = findIDSLOT(a);           // Figure out the slot number of the card to delete
        start = (slot * 4) + 2;
        looping = ((num - slot) * 4);
        num--;                // Decrement the counter by one
        EEPROM.write(0, num); // Write the new count to the counter
        for (j = 0; j < looping; j++)
        {                                                        // Loop the card shift times
            EEPROM.write(start + j, EEPROM.read(start + 4 + j)); // Shift the array values to 4 places earlier in the EEPROM
        }
        for (uint8_t k = 0; k < 4; k++)
        { // Shifting loop
            EEPROM.write(start + j + k, 0);
        }
        EEPROM.commit();
        successDelete();
        beepBuzzerCardRemoved();
        Serial.println(F("ID removido da EEPROM com sucesso."));

        lcd.clear();
        lcd.setCursor(0, 0);
        lcd.print("Cartao removido");
        lcd.setCursor(0, 1);
        lcd.print("com sucesso");

        delay(1500);
        lcd.clear();
    }
}

///////////////////////////////////////// Find ID From EEPROM   ///////////////////////////////////
boolean findID(byte find[])
{
    uint8_t count = EEPROM.read(0); // Read the first Byte of EEPROM that
    for (uint8_t i = 1; i <= count; i++)
    {              // Loop once for each EEPROM entry
        readID(i); // Read an ID from EEPROM, it is stored in storedCard[4]
        if (checkTwo(find, storedCard))
        { // Check to see if the storedCard read from EEPROM
            return true;
            break; // Stop looking we found it
        }
        else
        { // If not, return false
        }
    }
    return false;
}

///////////////////////////////////////// Write Success to EEPROM   ///////////////////////////////////
void successWrite()
{
    digitalWrite(blueLed, LOW);  
    digitalWrite(redLed, LOW);   
    digitalWrite(greenLed, LOW); // Make sure green LED is on
    delay(200);

    // Flashes the green LED 3 times to indicate a successful write to EEPROM
    digitalWrite(greenLed, HIGH); 
    delay(200);
    digitalWrite(greenLed, LOW); 
    delay(200);
    digitalWrite(greenLed, HIGH);
    delay(200);
    digitalWrite(greenLed, LOW);
    delay(200);
    digitalWrite(greenLed, HIGH);
    delay(200);
}

///////////////////////////////////////// Success Remove UID From EEPROM  ///////////////////////////////////
void successDelete()
{
    digitalWrite(blueLed, LOW);  
    digitalWrite(redLed, LOW);   
    digitalWrite(greenLed, LOW); 
    delay(200);

    // Flashes the blue LED 3 times to indicate a success delete to EEPROM
    digitalWrite(redLed, HIGH);
    delay(200);
    digitalWrite(redLed, LOW); 
    delay(200);
    digitalWrite(redLed, HIGH);
    delay(200);
    digitalWrite(redLed, LOW);
    delay(200);
    digitalWrite(redLed, HIGH);
    delay(200);
}

////////////////////// Check readCard IF is masterCard   ///////////////////////////////////
boolean isMaster(byte test[])
{
    if (checkTwo(test, masterCard))
        return true;
    else
        return false;
}

bool monitorWipeButton(uint32_t interval)
{
    uint32_t now = (uint32_t)millis();
    while ((uint32_t)millis() - now < interval)
    {
        // check on every half a second
        if (((uint32_t)millis() % 500) == 0)
        {
            if (digitalRead(wipeButton) != LOW)
                return false;
        }
    }
    return true;
}

///////////////////////////////////////// BUZZER  ///////////////////////////////////
void beepBuzzerGranted()
{
  //One beep for access granted  
  digitalWrite(buzzer, HIGH);
  delay(150);
  digitalWrite(buzzer, LOW);
}

void beepBuzzerDenied()
{
  //Two beeps for denied
  digitalWrite(buzzer, HIGH);
  delay(100);
  digitalWrite(buzzer, LOW);
  delay(100);
  digitalWrite(buzzer, HIGH);
  delay(100);
  digitalWrite(buzzer, LOW);
}

void beepBuzzerProgramMode()
{
  digitalWrite(buzzer, HIGH);
  delay(80);
  digitalWrite(buzzer, LOW);
  delay(80);
  digitalWrite(buzzer, HIGH);
  delay(80);
  digitalWrite(buzzer, LOW);
  delay(80);
  digitalWrite(buzzer, HIGH);
  delay(80);
  digitalWrite(buzzer, LOW);
}

void beepBuzzerExitProgramMode()
{
  digitalWrite(buzzer, HIGH);
  delay(100);
  digitalWrite(buzzer, LOW);
  delay(100);
}

void beepBuzzerCardAdded()
{
  digitalWrite(buzzer, HIGH);
  delay(80);
  digitalWrite(buzzer, LOW);
}

void beepBuzzerCardRemoved()
{
  digitalWrite(buzzer, HIGH);
  delay(80);
  digitalWrite(buzzer, LOW);
  delay(80);
  digitalWrite(buzzer, HIGH);
  delay(80);
  digitalWrite(buzzer, LOW);
}

void beepBuzzerMasterCardRemoved()
{
  digitalWrite(buzzer, HIGH);
  delay(90);
  digitalWrite(buzzer, LOW);
  delay(90);
  digitalWrite(buzzer, HIGH);
  delay(90);
  digitalWrite(buzzer, LOW);
  delay(90);
  digitalWrite(buzzer, HIGH);
  delay(90);
  digitalWrite(buzzer, LOW);
}

void LCDmainCard() 
{
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Cartao mestre");
  lcd.setCursor(0, 1);
  lcd.print("nao definido");

  delay(3000);

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Leia um cartao");
  lcd.setCursor(0, 1);
  lcd.print("para defini-lo");
}
