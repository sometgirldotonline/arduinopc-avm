#include <Arduino.h>

void setup() {
    Serial.begin(9600);
    Serial.println("avm v0.0 startup");
}

void loop() {
    if (Serial.available() > 0) {
        char incomingByte = Serial.read();
    }
}
