#include "MQTTManager.h"

// Construtor da classe MQTTManager
MQTTManager::MQTTManager(
    const char* wifi_ssid,
    const char* wifi_password,
    const char* mqtt_server,
    int mqtt_port,
    const char* mqtt_user,
    const char* mqtt_password
) : ssid(wifi_ssid),
    password(wifi_password),
    mqtt_server(mqtt_server),
    mqtt_port(mqtt_port),
    mqtt_user(mqtt_user),
    mqtt_password(mqtt_password),
    client(espClient)
{
    // Configuração de conexão insegura para cliente WiFi
    espClient.setInsecure();
    Serial.println("[INIT] Inicializando MQTTManager");
}

// Configuração de conexão WiFi
void MQTTManager::setupWiFi() {
    // Verifica se já está conectado
    if (WiFi.status() == WL_CONNECTED) {
        Serial.println("[WIFI] Já conectado");
        return;
    }
    
    Serial.print("[WIFI] Conectando a ");
    Serial.println(ssid);
    
    // Configura modo estação
    WiFi.mode(WIFI_STA);
    WiFi.begin(ssid, password);
    
    int tentativas = 0;
    // Loop de tentativas de conexão
    while (WiFi.status() != WL_CONNECTED) {
        delay(500);
        Serial.print(".");
        tentativas++;
        
        // Limite de 20 tentativas (10 segundos)
        if (tentativas > 20) {
            Serial.println("\n[WIFI] Falha na conexão");
            return;
        }
    }
    
    Serial.println("\n[WIFI] Conectado com sucesso");
    Serial.print("[WIFI] Endereço IP: ");
    Serial.println(WiFi.localIP());
}

// Verifica conexão WiFi
bool MQTTManager::checkWiFiConnection() {
    if (WiFi.status() != WL_CONNECTED) {
        Serial.println("[WIFI] Conexão perdida. Reconectando...");
        setupWiFi();
    }
    return WiFi.status() == WL_CONNECTED;
}

// Callback para mensagens MQTT recebidas
void MQTTManager::callback(char* topic, byte* payload, unsigned int length) {
    Serial.println("[MQTT] Mensagem recebida:");
    Serial.print("[MQTT] Tópico: ");
    Serial.println(topic);
    
    Serial.print("[MQTT] Conteúdo: ");
    for (unsigned int i = 0; i < length; i++) {
        Serial.print((char)payload[i]);
    }
    Serial.println();
}

// Inicialização do gerenciador MQTT
void MQTTManager::inicializar() {
    Serial.println("[MQTT] Inicializando conexão");
    
    // Conecta ao WiFi
    setupWiFi();
    
    // Configura servidor MQTT
    client.setServer(mqtt_server, mqtt_port);
    
    // Define callback para mensagens
    client.setCallback(callback);
    
    Serial.println("[MQTT] Inicialização concluída");
}

// Reconexão ao broker MQTT
bool MQTTManager::reconnect() {
    // Gera ID de cliente único
    String clientId = "ESP32Client-" + String(random(0xffff), HEX);
    
    Serial.print("[MQTT] Tentando reconexão. Cliente ID: ");
    Serial.println(clientId);
    
    // Tenta conectar
    if (client.connect(clientId.c_str(), mqtt_user, mqtt_password)) {
        Serial.println("[MQTT] Reconectado com sucesso");
        return true;
    }
    
    Serial.println("[MQTT] Falha na reconexão");
    return false;
}

// Loop principal de gerenciamento
void MQTTManager::loop() {
    // Verifica conexão WiFi
    if (!checkWiFiConnection()) {
        Serial.println("[LOOP] Sem conexão WiFi");
        return;
    }
    
    // Verifica conexão MQTT
    if (!client.connected()) {
        Serial.println("[LOOP] Conexão MQTT perdida. Reconectando...");
        reconnect();
    } else {
        // Mantém loop do cliente MQTT
        client.loop();
    }
}

// Publica evento de acesso
void MQTTManager::publicarAcesso(const char* tipo, int id, const char* status) {
    // Verifica conexões
    if (!client.connected() || !WiFi.isConnected()) {
        Serial.println("[ACESSO] Falha: Sem conexão");
        return;
    }
    
    // Cria documento JSON
    StaticJsonDocument<200> doc;
    doc["tipo"] = tipo;
    doc["id"] = id;
    doc["status"] = status;
    
    // Serializa JSON
    char jsonBuffer[200];
    serializeJson(doc, jsonBuffer);
    
    // Monta tópico
    String topic = String("instituto/acesso/") + tipo + "/" + String(id);
    
    // Publica mensagem
    if (client.publish(topic.c_str(), jsonBuffer)) {
        Serial.print("[ACESSO] Publicado em: ");
        Serial.println(topic);
        Serial.print("[ACESSO] Mensagem: ");
        Serial.println(jsonBuffer);
    } else {
        Serial.println("[ACESSO] Falha ao publicar");
    }
}

// Publica evento de cadastro
void MQTTManager::publicarCadastro(const char* tipo, int id, const char* status) {
    // Verifica conexões
    if (!client.connected() || !WiFi.isConnected()) {
        Serial.println("[CADASTRO] Falha: Sem conexão");
        return;
    }

    // Cria documento JSON
    StaticJsonDocument<200> doc;
    doc["tipo"] = tipo;
    doc["id"] = id;
    doc["status"] = status;
    doc["evento"] = "cadastro";

    // Serializa JSON
    char jsonBuffer[200];
    serializeJson(doc, jsonBuffer);

    // Monta tópico
    String topic = String("instituto/cadastro/") + tipo + "/" + String(id);
    
    // Publica mensagem
    if (client.publish(topic.c_str(), jsonBuffer)) {
        Serial.print("[CADASTRO] Publicado em: ");
        Serial.println(topic);
        Serial.print("[CADASTRO] Mensagem: ");
        Serial.println(jsonBuffer);
    } else {
        Serial.println("[CADASTRO] Falha ao publicar");
    }
}

// Publica evento de remoção
void MQTTManager::publicarRemocao(const char* tipo, int id) {
    // Verifica conexões
    if (!client.connected() || !WiFi.isConnected()) {
        Serial.println("[REMOCAO] Falha: Sem conexão");
        return;
    }

    // Cria documento JSON
    StaticJsonDocument<200> doc;
    doc["tipo"] = tipo;
    doc["id"] = id;
    doc["evento"] = "remocao";

    // Serializa JSON
    char jsonBuffer[200];
    serializeJson(doc, jsonBuffer);

    // Monta tópico
    String topic = String("instituto/remocao/") + tipo + "/" + String(id);
    
    // Publica mensagem
    if (client.publish(topic.c_str(), jsonBuffer)) {
        Serial.print("[REMOCAO] Publicado em: ");
        Serial.println(topic);
        Serial.print("[REMOCAO] Mensagem: ");
        Serial.println(jsonBuffer);
    } else {
        Serial.println("[REMOCAO] Falha ao publicar");
    }
}