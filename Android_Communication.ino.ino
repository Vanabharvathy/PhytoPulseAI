#include <WiFi.h>
#include <WebServer.h>
#include <ArduinoJson.h>

// =================================
// ESP32 WIFI ACCESS POINT
// =================================

const char* ssid = "PhytoPulseAI";
const char* password = "12345678";

// HTTP Server
WebServer server(80);

// =================================
// ROOT PAGE
// =================================

void handleRoot() {

  server.send(200, "text/plain",
              "PhytoPulseAI ESP32 Server Running");

}

// =================================
// RECEIVE DISEASE DATA
// =================================

void handleDisease() {

  Serial.println("\n==============================");
  Serial.println(" DATA RECEIVED FROM ANDROID ");
  Serial.println("==============================");

  String body = server.arg("plain");

  Serial.println("Received JSON:");
  Serial.println(body);

  JsonDocument doc;

  DeserializationError error = deserializeJson(doc, body);

  if (error) {

    Serial.println("JSON Error!");

    server.s
