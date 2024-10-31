#include <EEPROM.h>  // We are going to read and write PICC's UIDs from/to EEPROM
#include <SPI.h>     // RC522 Module uses SPI protocol
#include <MFRC522.h> // Library for Mifare RC522 Devices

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
        bool buttonState = monitorWipeButton(10000);
        if (buttonState && digitalRead(wipeButton) == LOW) {
            Serial.println(F("Inicio da formatacao da EEPROM"));
            for (uint16_t x = 0; x < EEPROM.length(); x++) {
                if (EEPROM.read(x) != 0) EEPROM.write(x, 0);
            }
            EEPROM.commit();
            Serial.println(F("EEPROM formatada com sucesso"));
            flashRedLed();
        } else {
            Serial.println(F("Formatacao cancelada"));
            digitalWrite(redLed, LOW);
        }
    }

    if (EEPROM.read(1) != 143) {
        Serial.println(F("Cartao Mestre nao definido"));
        Serial.println(F("Leia um chip para definir cartao Mestre"));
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
            bool buttonState = monitorWipeButton(10000);
            if (buttonState && digitalRead(wipeButton) == LOW) {
                EEPROM.write(1, 0);
                EEPROM.commit();
                Serial.println(F("Cartao Mestre desvinculado do dispositivo"));
                ESP.restart();
            }
            Serial.println(F("Desvinculo do cartao Mestre cancelado"));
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
            return;
        } else {
            if (findID(readCard)) {
                Serial.println(F("Conheco este chip, removendo..."));
                deleteID(readCard);
                Serial.println(F("Leia um chip para adicionar ou remover da EEPROM"));
            } else {
                Serial.println(F("Nao conheco este chip, incluindo..."));
                writeID(readCard);
                Serial.println(F("Leia um chip para adicionar ou remover da EEPROM"));
            }
        }
    } else {
        if (isMaster(readCard)) {
            programMode = true;
            Serial.println(F("Ola Mestre - Modo de programacao iniciado"));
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
    delay(setDelay);
    digitalWrite(relay, LOW);
    delay(1000);
    digitalWrite(greenLed, LOW);
}

void denied() {
    digitalWrite(greenLed, LOW);
    digitalWrite(blueLed, LOW);
    digitalWrite(redLed, HIGH);
    beepBuzzerDenied();
    delay(1000);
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
        Serial.println(F("ID adicionado na EEPROM com sucesso"));
    }
    else
    {
        failedWrite();
        Serial.println(F("Erro! Tem alguma coisa errada com o ID do chip ou problema na EEPROM"));
    }
}

///////////////////////////////////////// Remove ID from EEPROM   ///////////////////////////////////
void deleteID(byte a[])
{
    if (!findID(a))
    {                  // Before we delete from the EEPROM, check to see if we have this card!
        failedWrite(); // If not
        Serial.println(F("Erro! Tem alguma coisa errada com o ID do chip ou problema na EEPROM."));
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
        Serial.println(F("ID removido da EEPROM com sucesso."));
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