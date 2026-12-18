// =====================================================================
// LESSON 01 - BLINK
// Board: Arduino Uno (test it in Wokwi: wokwi.com -> New project -> Arduino Uno)
// Theory: see the chat notes.
//
// Do the exercises one at a time. Only ONE setup() and ONE loop() can
// exist in a sketch, so when you finish an exercise, comment its code
// (or save a copy) before starting the next one.
// =====================================================================

// ---------------------------------------------------------------------
// Exercise 1 - Built-in LED
// Make the board's built-in LED (LED_BUILTIN, pin 13) turn on for
// 1 second and off for 1 second, forever.
// Expected: the small LED on the board blinks slowly.
// ---------------------------------------------------------------------

void setup() {
    pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {
    digitalWrite(LED_BUILTIN, HIGH);
    delay(1000);
    digitalWrite(LED_BUILTIN, LOW);
    delay(1000);
}


// ---------------------------------------------------------------------
// Exercise 2 - External LED
// In Wokwi add: 1 LED + 1 resistor (220 ohms).
// Wiring: pin 8 -> resistor -> LED long leg (anode, +)
//         LED short leg (cathode, -) -> GND
// Make it blink: 500 ms on, 500 ms off.
// Use a constant for the pin number instead of writing 8 everywhere.
// Expected: the external LED blinks twice as fast as in Exercise 1.
// ---------------------------------------------------------------------

const int LED_PIN = 18;

void setup() {
    pinMode(LED_PIN, OUTPUT);
}

void loop() {
    digitalWrite(LED_PIN, HIGH);
    delay(500);
    digitalWrite(LED_PIN, LOW);
    delay(500);
}


// ---------------------------------------------------------------------
// Exercise 3 - Blink pattern with a for loop
// Same circuit as Exercise 2.
// Pattern: blink FAST 3 times (200 ms on, 200 ms off), then stay OFF
// for 2 seconds, and repeat forever.
// Use a for loop for the 3 fast blinks (do not copy-paste 3 times).
// Expected: blink-blink-blink ... pause ... blink-blink-blink ... pause
// ---------------------------------------------------------------------


// ---------------------------------------------------------------------
// Bonus - Serial Monitor
// Add messages so the Serial Monitor shows "LED ON" and "LED OFF"
// every time the LED changes.
// Hint: Serial.begin(9600) in setup(), Serial.println("...") in loop().
// ---------------------------------------------------------------------
