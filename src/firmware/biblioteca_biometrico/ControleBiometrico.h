#ifndef CONTROLE_BIOMETRICO_H
#define CONTROLE_BIOMETRICO_H

#include <Adafruit_Fingerprint.h>
#include <LiquidCrystal_I2C.h>
#include <Ticker.h>

class ControleBiometrico {
private:
    HardwareSerial fingerSerial;
    Adafruit_Fingerprint finger;
    LiquidCrystal_I2C lcd;
    
    // Pinos
    const int LED_ENTRAR;
    const int LED_RECUSAR;
    const int CATRACA;
    
    // Estado dos LEDs
    bool estadoLedVerde;
    bool estadoLedVermelho;
    bool piscandoLeds;
    
    // Modo de operação
    char modo;
    
    // Tickers para controle de tempo
    Ticker lcdTicker;
    Ticker ledEntrarTicker;
    Ticker ledRecusarTicker;
    Ticker ledPiscarTicker;
    
    // Métodos privados
    void processarComando(char comando);
    void atualizarLCD();
    void desligarLedEntrar();
    void desligarLedRecusar();
    void piscarLeds();
    void pararPiscarLeds();
    uint8_t getFingerprintEnroll(uint8_t id);
    uint8_t getFingerprintID();
    uint8_t apagarDigitalPorID(uint8_t id);
    uint8_t apagarTodasDigitais();
    uint8_t readnumber();
    
    // Métodos estáticos para callbacks
    static void atualizarLCDStatic(ControleBiometrico* instance);
    static void desligarLedEntrarStatic(ControleBiometrico* instance);
    static void desligarLedRecusarStatic(ControleBiometrico* instance);
    static void piscarLedsStatic(ControleBiometrico* instance);

public:
    // Construtor
    ControleBiometrico(int rx_pin, int tx_pin);
    
    // Métodos públicos
    void inicializar();
    void loop();
    void mostrarMenu();
    void exibirMensagemNoLCD(const String& linha1, const String& linha2);
    void controlarLEDs(bool verde, bool vermelho, bool rele, int duracao = 2000);
    void iniciarPiscarLeds();
};

#endif