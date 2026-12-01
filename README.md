# Day 1: Blink

Two LEDs blinking alternately on an ESP32 (GPIO 2 and GPIO 4), with a 500 ms interval.

**Wokwi project:** https://wokwi.com/projects/482217174078802945

![circuit](screenshot.png)

## Code

```cpp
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
```