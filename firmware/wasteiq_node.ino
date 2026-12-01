// WasteIQ sensor node - REFERENCE DESIGN (ESP32 + HC-SR04 ultrasonic sensor)
// STATUS: design sketch written for Milestone 2. NOT yet tested on real hardware.
// The web prototype (index.html) simulates the readings this node would send.
#include <WiFi.h>
#include <HTTPClient.h>

const char* WIFI_SSID = "YOUR_WIFI";
const char* WIFI_PASS = "YOUR_PASSWORD";
const char* SERVER_URL = "http://YOUR_SERVER/api/readings"; // future backend (not built)
const char* BIN_ID = "B01";
const int TRIG_PIN = 5, ECHO_PIN = 18;
const float BIN_DEPTH_CM = 100.0;   // sensor to empty bin floor
const unsigned long SEND_EVERY_MS = 60000;

float readDistanceCm() {
  digitalWrite(TRIG_PIN, LOW); delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH); delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);
  long us = pulseIn(ECHO_PIN, HIGH, 30000);
  return us * 0.0343 / 2.0;
}

float fillPercent(float d) {
  float f = (BIN_DEPTH_CM - d) / BIN_DEPTH_CM * 100.0;  // same formula as the web prototype
  return constrain(f, 0, 100);
}

void setup() {
  Serial.begin(115200);
  pinMode(TRIG_PIN, OUTPUT); pinMode(ECHO_PIN, INPUT);
  WiFi.begin(WIFI_SSID, WIFI_PASS);
  while (WiFi.status() != WL_CONNECTED) delay(500);
}

void loop() {
  float d = 0; for (int i = 0; i < 3; i++) { d += readDistanceCm(); delay(60); } d /= 3;  // average 3 readings
  String body = String("{\"bin\":\"") + BIN_ID + "\",\"distance_cm\":" + d + ",\"fill_pct\":" + fillPercent(d) + "}";
  HTTPClient http; http.begin(SERVER_URL); http.addHeader("Content-Type", "application/json");
  int code = http.POST(body); Serial.println(code); http.end();
  delay(SEND_EVERY_MS);
}
