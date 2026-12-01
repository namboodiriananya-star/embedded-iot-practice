# embedded-iot-practice
```cpp
#define LED_PIN 2

void setup() {
  pinMode(LED_PIN, OUTPUT);   // set GPIO 2 as an output
}

void loop() {
  digitalWrite(LED_PIN, HIGH); // LED on
  delay(500);                  // wait 500 ms
  digitalWrite(LED_PIN, LOW);  // LED off
  delay(500);
}
```