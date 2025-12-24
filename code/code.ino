const int analogPin = A0;   // Pin connected to the potentiometer
const int ledCount = 9;    // Number of LEDs

int ledPins[] = {2,3,4,5,6,7,8,9,10}; // Pins connected to the LEDs

void setup() {
  for (int thisLed = 0; thisLed < ledCount; thisLed++) {
    pinMode(ledPins[thisLed], OUTPUT); // Set LED pins as OUTPUT
  }
}

void loop() {
  int sensorReading = analogRead(analogPin); // Read analog input (0–1023)

  // Map the sensor value to the number of LEDs
  int ledLevel = map(sensorReading, 0, 1023, 0, ledCount);

  for (int thisLed = 0; thisLed < ledCount; thisLed++) {
    if (thisLed < ledLevel) {
      digitalWrite(ledPins[thisLed], HIGH); // Turn LED ON
    } else {
      digitalWrite(ledPins[thisLed], LOW);  // Turn LED OFF
    }
  }
}