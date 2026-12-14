// F1LiveUpdate
// ESP32-S3 7-inch display clone of the Petrol Vibes Race Box.
// Pulls live F1 timing from the OpenF1 API and renders it on a local screen.
//
// STAGE 1 (this file): WiFi connectivity test only.
// No display driver or LVGL wired in yet — that comes once we confirm
// the exact init sequence for the Waveshare ESP32-S3 7" 1024x600 panel.

#include <WiFi.h>
#include "secrets.h"

void setup() {
  Serial.begin(115200);
  delay(1000);
  Serial.println();
  Serial.println("F1LiveUpdate - Stage 1: WiFi test");

  WiFi.mode(WIFI_STA);
  WiFi.begin(WIFI_SSID, WIFI_PASSWORD);

  Serial.print("Connecting to ");
  Serial.print(WIFI_SSID);

  int attempts = 0;
  while (WiFi.status() != WL_CONNECTED && attempts < 40) {
    delay(500);
    Serial.print(".");
    attempts++;
  }

  if (WiFi.status() == WL_CONNECTED) {
    Serial.println();
    Serial.print("Connected. IP address: ");
    Serial.println(WiFi.localIP());
  } else {
    Serial.println();
    Serial.println("Failed to connect. Check secrets.h credentials.");
  }
}

void loop() {
  // Nothing yet. Next stage adds OpenF1 polling and display output.
  delay(5000);
}
