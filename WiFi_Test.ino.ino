#include <WiFi.h>
#include <WebServer.h>

// WiFi credentials
const char* ssid = "ESP32_Control";
const char* password = "12345678";

// Web server
WebServer server(80);

void handleRoot() {
  String webpage = R"rawliteral(
  <!DOCTYPE html>
  <html>
  <head>
    <title>ESP32 WiFi Test</title>
    <meta name="viewport" content="width=device-width, initial-scale=1">
    <style>
      body {
        text-align: center;
        font-family: Arial;
        background: #eeeeee;
        padding-top: 50px;
      }
      h1 { color: blue; }
      button {
        padding: 15px 35px;
        font-size: 20px;
        border: none;
        border-radius: 10px;
        color: white;
        background: green;
      }
    </style>
  </head>
  <body>
    <h1>ESP32 WiFi Test</h1>
    <h3>Connection Successful!</h3>
    <p>Your mobile is connected to ESP32.</p>
    <button onclick="location.reload()">Refresh</button>
  </body>
  </html>
  )rawliteral";

  server.send(200, "text/html", webpage);
}

voi
