#include <Arduino.h>

void setup() {
  pinMode(2, OUTPUT);
  Serial.begin(115200);
}

void loop() {
  digitalWrite(2, HIGH);
  Serial.println("LED on");
  delay(500);
  digitalWrite(2, LOW);
  delay(500);
}
