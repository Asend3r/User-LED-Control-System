const int potPin = A0;     // Potentiometer input
const int ledPin = 9;      // PWM LED output

int brightness = 0;        // Current brightness
int fadeAmount = 5;        // Speed of fading

void setup() {
  pinMode(ledPin, OUTPUT);
}

void loop() {
  // Read potentiometer (0–1023)
  int potValue = analogRead(potPin);

  // Map to PWM brightness (0–255)
  int maxBrightness = map(potValue, 0, 1023, 0, 255);

  // Apply brightness to LED
  analogWrite(ledPin, brightness);

  // Update brightness
  brightness += fadeAmount;

  // Reverse direction at limits
  if (brightness <= 0 || brightness >= maxBrightness) {
    fadeAmount = -fadeAmount;
  }

  delay(30);  // Controls breathing speed
}