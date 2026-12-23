// =====================================================================
// ESP32 - LESSON 01: blink on a real board (ESP32-CAM)
// Theory: see the chat notes.
// =====================================================================

#include <Arduino.h>

// ---------------------------------------------------------------------
// Exercise 1 - blink the built-in red LED
// The red LED is on GPIO 33 and it is active LOW: LOW turns it on and
// HIGH turns it off.
// Keep it on for 1 second and off for 1 second, forever.
// Print the state with Serial at 115200.
// Expected output (Serial Monitor):
// LED ON
// LED OFF
// LED ON
// ...
// ---------------------------------------------------------------------

const int LED_PIN = 33;

void setup()
{
    Serial.begin(115200);
    pinMode(LED_PIN, OUTPUT);
}

void loop()
{
    digitalWrite(LED_PIN, LOW);
    Serial.println("LED ON");
    delay(1000);
    digitalWrite(LED_PIN, HIGH);
    Serial.println("LED OFF");
    delay(1000);

}
