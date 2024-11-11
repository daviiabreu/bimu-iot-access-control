#include "ControleBiometrico.h"
#include "ControleRFID.h"

// Pinos para o sensor biométrico
#define RX_PIN 16
#define TX_PIN 17

// Pinos para o RFID
#define SS_PIN 5
#define RST_PIN 4
#define RELE_PIN 12

// Cria instâncias dos controles
ControleBiometrico controleBiometrico(RX_PIN, TX_PIN);
ControleRFID controleRFID(SS_PIN, RST_PIN, RELE_PIN);

void setup() {
    // Inicializa o controle biométrico
    controleBiometrico.inicializar();
    
    // Inicializa o controle RFID
    if (!controleRFID.inicializar()) {
        Serial.println("Erro ao inicializar RFID!");
        while(1); // Trava o programa se houver erro
    }
}

void loop() {
    // Executa as rotinas do biométrico
    controleBiometrico.loop();
    
    // Executa as rotinas do RFID
    controleRFID.loop();
}