/*
  LDR (Light Dependent Resistor) with LED Control
  Arduino Uno with ATMEGA328
  
  Circuit Connections:
  - LDR: One end to 5V, other end to A0 and through 10kΩ resistor to GND
  - LED: Anode to Digital Pin 13 through 220Ω resistor, Cathode to GND
  
  Author: Arduino Helper
  Date: 2024
*/

// Pin Definitions
const int LDR_PIN = A0;        // Analog pin for LDR sensor
const int LED_PIN = 13;        // Digital pin for LED (built-in LED)
const int EXTERNAL_LED_PIN = 7; // External LED pin (optional)

// Variables
int ldrValue = 0;              // Variable to store LDR reading
int threshold = 500;           // Light threshold (adjust as needed)
bool ledState = false;         // Current LED state

void setup() {
  // Initialize serial communication for debugging
  Serial.begin(9600);
  
  // Set pin modes
  pinMode(LED_PIN, OUTPUT);
  pinMode(EXTERNAL_LED_PIN, OUTPUT);
  
  // Initial LED state
  digitalWrite(LED_PIN, LOW);
  digitalWrite(EXTERNAL_LED_PIN, LOW);
  
  // Print startup message
  Serial.println("LDR LED Control System Started");
  Serial.println("Monitoring light levels...");
  Serial.println("Threshold: " + String(threshold));
  Serial.println("------------------------");
}

void loop() {
  // Read LDR value (0-1023)
  ldrValue = analogRead(LDR_PIN);
  
  // Print current readings for debugging
  Serial.print("LDR Value: ");
  Serial.print(ldrValue);
  Serial.print(" | Threshold: ");
  Serial.print(threshold);
  
  // Control LED based on light level
  if (ldrValue < threshold) {
    // Dark environment - Turn ON LED
    digitalWrite(LED_PIN, HIGH);
    digitalWrite(EXTERNAL_LED_PIN, HIGH);
    ledState = true;
    Serial.println(" | LED: ON (Dark)");
  } else {
    // Bright environment - Turn OFF LED
    digitalWrite(LED_PIN, LOW);
    digitalWrite(EXTERNAL_LED_PIN, LOW);
    ledState = false;
    Serial.println(" | LED: OFF (Bright)");
  }
  
  // Add delay to avoid rapid switching and for stability
  delay(500);
}

// Function to calibrate threshold (call this in setup if needed)
void calibrateThreshold() {
  Serial.println("Calibrating LDR...");
  Serial.println("Cover and uncover the LDR sensor");
  
  int minVal = 1023;
  int maxVal = 0;
  
  // Read values for 10 seconds
  for (int i = 0; i < 20; i++) {
    int reading = analogRead(LDR_PIN);
    if (reading < minVal) minVal = reading;
    if (reading > maxVal) maxVal = reading;
    
    Serial.print("Reading: ");
    Serial.println(reading);
    delay(500);
  }
  
  // Set threshold to middle value
  threshold = (minVal + maxVal) / 2;
  
  Serial.println("Calibration complete!");
  Serial.print("Min: ");
  Serial.print(minVal);
  Serial.print(" | Max: ");
  Serial.print(maxVal);
  Serial.print(" | New Threshold: ");
  Serial.println(threshold);
}