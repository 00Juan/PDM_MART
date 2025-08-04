#include <Arduino.h>

// Define the GPIO pins for our two PWM signals
const int pumpPin = 6; // GPIO 2   //pump
const int fanPin = 7; // GPIO 4 //fans

// PWM signal properties
const int pwmFrequency = 500; // Frequency in Hz
const int pwmResolution = 8;   // 8-bit resolution (0-255)

// Define two separate PWM channels (0-15 are available)
const int ledcChannel1 = 0;
const int ledcChannel2 = 1;

void setup() {
  // 1. Configure the first PWM channel
  ledcSetup(ledcChannel1, pwmFrequency, pwmResolution);
  
  // 2. Attach the channel to the GPIO pin
  ledcAttachPin(pumpPin, ledcChannel1);

  // 1. Configure the second PWM channel
  ledcSetup(ledcChannel2, pwmFrequency, pwmResolution);

  // 2. Attach the channel to its GPIO pin
  ledcAttachPin(fanPin, ledcChannel2);
}

void loop() {
ledcWrite(pumpPin,200); 
ledcWrite(fanPin, 225); 
}