// Blinking program, no external LED necessary.

const int ledPin = 13;                    // Where the signal will come from
const unsigned long restMs = 1000;        // Waiting in positive 32-bit milliseconds

void setup() 
{
  pinMode (ledPin, OUTPUT);
}

void loop() 
{
  digitalWrite(ledPin, HIGH);             // Turn the internal LED on
  delay(restMs);
  digitalWrite(ledPin, LOW);              // Turn the internal LED off
  delay(restMs);
}
