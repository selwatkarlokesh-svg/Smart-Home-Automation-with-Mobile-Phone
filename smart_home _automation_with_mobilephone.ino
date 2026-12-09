#define BLYNK_TEMPLATE_ID "YOUR_TEMPLATE_ID"
#define BLYNK_TEMPLATE_NAME "Smart Home"
#define BLYNK_AUTH_TOKEN "YOUR_AUTH_TOKEN"

#define BLYNK_PRINT Serial

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>

char ssid[] = "YOUR_WIFI_NAME";
char pass[] = "YOUR_WIFI_PASS";

// Relay pins (active low)
const int lightPin = 26;
const int fanPin = 27;

BLYNK_WRITE(V0) {
  int val = param.asInt();
  digitalWrite(lightPin, val ? LOW : HIGH);
}

BLYNK_WRITE(V1) {
  int val = param.asInt();
  digitalWrite(fanPin, val ? LOW : HIGH);
}

void setup() {
  Serial.begin(115200);

  pinMode(lightPin, OUTPUT);
  pinMode(fanPin, OUTPUT);

  // Keep relays off at boot
  digitalWrite(lightPin, HIGH);
  digitalWrite(fanPin, HIGH);

  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
}

void loop() {
  Blynk.run();
}
