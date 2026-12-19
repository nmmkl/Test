#include <Arduino.h>

void beep(int pin, int ms) {
  uint32_t end = millis() + ms;
  while (millis() < end) {
    dacWrite(pin, 220); delayMicroseconds(1000);
    dacWrite(pin, 35);  delayMicroseconds(1000);
  }
  dacWrite(pin, 0);
}

void setup() {
  Serial.begin(115200);
}

void loop() {
  Serial.println("Beep on GPIO25");
  beep(25, 2000);
  delay(1000);
  Serial.println("Beep on GPIO26");
  beep(26, 2000);
  delay(1000);
}
