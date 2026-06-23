#include <Arduino.h>
const int pirPin = 4;
int state = 0;

void setup() {
    pinMode(pirPin, INPUT);
    Serial.begin(9600);

    Serial.println("Sistem menyala...");
    Serial.println("Tunggu 30 detik, sensor sedang mengkalibrasi!");

    delay(30000); 

    Serial.println("Kalibrasi selesai. Memulai sistem keamanan...");
}

void loop() {
    state = digitalRead(pirPin);

    if (state == HIGH) {
    Serial.println("Ada maling!!");
} else {
    Serial.println("Monitoring...");
    }

    delay(500); 
}