#include <Arduino.h>

const int LED_PIN = 33;
const int POT_PIN = 34;

void setup() {
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(115200);
}

void loop() {
  int leitura = analogRead(POT_PIN);
  int espera = map(leitura, 0, 4095, 2000, 20);

  digitalWrite(LED_PIN, HIGH);
  delay(espera);
  digitalWrite(LED_PIN, LOW);
  delay(espera);

  Serial.printf("ADC=%d Espera=%d ms\n", leitura, espera);
}
