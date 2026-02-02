#include <Arduino.h>

volatile int watch_var = 0;

void setup() {
    Serial.begin(115200);
    while (!Serial) {
        delay(10);
    }
    Serial.println("App start");
}

void loop() {
    watch_var++;
    Serial.print("watch_var=");
    Serial.println(watch_var);
    delay(1000);
}
