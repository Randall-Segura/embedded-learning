#include <Arduino.h>

// ---------------------------------------------------------------------
// Exercise 1 - three fast blinks
// The built-in red LED is on GPIO 33 and it is active LOW: LOW turns it
// on and HIGH turns it off.
// Blink 3 times fast (200 ms on, 200 ms off), then stay off for
// 2 seconds, forever. Use a for loop for the 3 blinks.
// Print the number of each blink, and "Waiting..." before the pause.
// Expected output (Serial Monitor):
// Blink 1
// Blink 2
// Blink 3
// Waiting...
// Blink 1
// ...
// ---------------------------------------------------------------------

const int LED_PIN = 33;

void setup() {
  Serial.begin(115200);
  pinMode(LED_PIN, OUTPUT);
  
}

void loop() {
  for (int i = 1; i < 4; i++){
    digitalWrite(LED_PIN, LOW);
    delay(200);
    digitalWrite(LED_PIN, HIGH);
    delay(200);
    Serial.printf("Blink %d\n",i);
  }

  digitalWrite(LED_PIN, HIGH);
  Serial.println("Waiting...");
  delay(2000);
  
}

