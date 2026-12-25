 /* Processor: ATmega328P
 * Compiler:  Arduino AVR (Proteus)
 */

#pragma GCC push_options
#pragma GCC optimize ("O1")

const byte LED_PIN = 13;   // PB5, pin 17 (TQFP)

void setup () {
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  digitalWrite(LED_PIN, HIGH);   // LED nyala
  delay(1000);
  digitalWrite(LED_PIN, LOW);    // LED mati
  delay(1000);
}

#pragma GCC pop_options