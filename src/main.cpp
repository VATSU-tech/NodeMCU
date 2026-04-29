#include <Arduino.h>

#define pin D1
#define pin2 D3
#define pin3 D4
#define buzzer D8

void setup(){
    Serial.begin(9600);
    pinMode(pin2, OUTPUT);
    pinMode(pin3, OUTPUT);
    pinMode(buzzer, OUTPUT);
    pinMode(pin, INPUT);
}

void loop(){    
    Serial.println(digitalRead(pin));
    static bool state = LOW;
    digitalWrite(pin2, state);
    digitalWrite(pin3, !state);
    if(digitalRead(pin)) {
        state = !state;
        digitalWrite(buzzer, HIGH);
    } else {
        digitalWrite(buzzer, LOW);
    }
    delay(250);
}