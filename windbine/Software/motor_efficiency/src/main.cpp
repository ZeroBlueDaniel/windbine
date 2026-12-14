#include <Arduino.h>

#define EN_PIN 33
#define STEP_PIN 25
#define DIR_PIN 27

int noOfSteps = 250;
int motorDelay = 1; 

void setup() {
  Serial.begin(115200);

  // Configure pin modes
  pinMode(EN_PIN, OUTPUT);
  pinMode(STEP_PIN, OUTPUT);
  pinMode(DIR_PIN, OUTPUT);
  // Initialize pin states
  digitalWrite(DIR_PIN, LOW);  // Set initial direction
  digitalWrite(EN_PIN, LOW);   // Enable the driver
}

void loop() {
  // Move the motor in one direction
  Serial.println("Moving motor in one direction");
  digitalWrite(DIR_PIN, LOW);  // Set direction to LOW
  for (int i = 0; i < noOfSteps * 2; i++) {
    digitalWrite(STEP_PIN, !digitalRead(STEP_PIN));  // Toggle the step pin
    delay(motorDelay);      
  }
  // Move the motor in the opposite direction
  Serial.println("Moving in the opposite direction");
  digitalWrite(DIR_PIN, HIGH);  // Set direction to HIGH
  for (int i = 0; i < noOfSteps * 2; i++) {
    digitalWrite(STEP_PIN, !digitalRead(STEP_PIN));  // Toggle the step pin
    delay(motorDelay);           
  }
}



