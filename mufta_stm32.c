#include <Arduino.h>

// Pin definitions
const int potPin = A7;   // Potentiometer connected to pin A7
const int pwmPin = A0;   // PWM output connected to pin A0

void setup() {
  pinMode(pwmPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // Read the analog voltage from the potentiometer
  int potValue = analogRead(potPin);
  // Map the potentiometer value (0-1023) to PWM value (0-255)
  int pwmValue = map(potValue, 0, 1023, 0, 255);
  // Write the PWM value to control the solenoid
  analogWrite(pwmPin, pwmValue);
  // Print the values for monitoring
  Serial.print("Potentiometer Value: ");
  Serial.print(potValue);
  Serial.print(" -> PWM Value: ");
  Serial.println(pwmValue);
  // Add a small delay for stability
  delay(100);
}