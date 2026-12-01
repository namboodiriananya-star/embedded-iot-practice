
#include <Arduino.h>
#define LED_PIN 2
#define LED_PIN1 4

void setup() {
  pinMode(LED_PIN, OUTPUT); 
  pinMode(LED_PIN1, OUTPUT);  
}

void loop() {
  digitalWrite(LED_PIN, HIGH);   // LED 1 on
  digitalWrite(LED_PIN1, LOW);   // LED 2 off
  delay(500);
  digitalWrite(LED_PIN, LOW);    // LED 1 off
  digitalWrite(LED_PIN1, HIGH);  // LED 2 on
  delay(500);
}