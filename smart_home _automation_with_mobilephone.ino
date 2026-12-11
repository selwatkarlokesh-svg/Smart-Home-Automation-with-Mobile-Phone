/*
 * ESP32 Smart Home Relay Controller (Blynk IoT)
 * Controls a Light (GPIO 26) and Fan (GPIO 27) via Blynk Virtual Pins V0 & V1.
 * Note: Replace placeholder credentials locally; never commit real tokens/passwords.
 */

#define BLYNK_TEMPLATE_ID   "YOUR_TEMPLATE_ID"
#define BLYNK_TEMPLATE_NAME "Smart Home"
#define BLYNK_AUTH_TOKEN    "YOUR_AUTH_TOKEN"

#define BLYNK_PRINT Serial

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>

// Wi-Fi credentials
char ssid[] = "YOUR_WIFI_NAME";
char pass[] = "YOUR_WIFI_PASS";

// Relay pins (Active-LOW: LOW = ON, HIGH = OFF)
const int LIGHT_PIN = 26;
const int FAN_PIN   = 27;

// Sync relay states with the Blynk app whenever the ESP32 connects/reconnects
BLYNK_CONNECTED() {
  Blynk.syncAll();
}

// Control Light from Virtual Pin V0
BLYNK_WRITE(V0) {
  int val = param.asInt();
  digitalWrite(LIGHT_PIN, val ? LOW : HIGH);
  Serial.println(val ? "Light: ON" : "Light: OFF");
}

// Control Fan from Virtual Pin V1
BLYNK_WRITE(V1) {
  int val = param.asInt();
  digitalWrite(FAN_PIN, val ? LOW : HIGH);
  Serial.println(val ? "Fan: ON" : "Fan: OFF");
}

void setup() {
  Serial.begin(115200);

  // Set HIGH before OUTPUT to prevent active-low relays from clicking ON at boot
  digitalWrite(LIGHT_PIN, HIGH);
  digitalWrite(FAN_PIN, HIGH);

  pinMode(LIGHT_PIN, OUTPUT);
  pinMode(FAN_PIN, OUTPUT);

  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
}

void loop() {
  Blynk.run();
}
