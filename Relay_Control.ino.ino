#include <WiFi.h>
#include <WebServer.h>
#include <ArduinoJson.h>

// =================================
// WIFI ACCESS POINT CONFIGURATION
// =================================

const char* ssid = "PhytoPulseAI";
const char* password = "12345678";

// ESP32 Web Server
WebServer server(80);

// =================================
// RELAY CONFIGURATION
// =================================

#define RELAY_PIN 16

// Active LOW relay
#define RELAY_ON LOW
#define RELAY_OFF HIGH

// Relay ON duration
const unsigned long RELAY_DURATION = 3000;

// =================================
// RELAY CONTROL VARIABLES
// =================================

bool relayActive = false;
unsigned long relayStartTime = 0;

// =================================
// RELAY CONTROL FUNCTION
// =================================

void activateRelay() {

  if (relayActive) {
    Serial.println("Relay already active. Ignoring trigger.");
    return;
  }

  digitalWrite(RELAY_PIN, RELAY_ON);

  relayActive = true;
  relaySta
