/*
 * ATmega328P Minimum System - LED Blink
 * Processor : ATmega328P
 * Compiler  : Arduino AVR (Proteus)
 *
 * Pin note: Arduino D13 maps to PB5:
 *   - TQFP-32 package: pin 17
 *   - PDIP-28 package: pin 19
 *
 * Optimization note: -O1 is enabled to keep simulation timing and debugging
 * behavior predictable in Proteus.
 */

#pragma GCC push_options
#pragma GCC optimize ("O1")

const byte LED_PIN = 13;   // PB5 (pin 17 on TQFP-32 / pin 19 on PDIP-28)

void setup() {
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  digitalWrite(LED_PIN, HIGH);   // Turn LED on
  delay(1000);
  digitalWrite(LED_PIN, LOW);    // Turn LED off
  delay(1000);
}

#pragma GCC pop_options
