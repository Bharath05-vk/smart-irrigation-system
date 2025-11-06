const int sensorPin = A0;   // Soil moisture sensor connected to analog pin A0
const int relayPin = 7;     // Relay control pin connected to digital pin 7
const int ledPin = 13;      // LED connected to pin 13

int threshold = 400;        // Threshold for dry soil
int pumpRunTime = 5000;     // Pump run time in milliseconds

void setup() {
  pinMode(relayPin, OUTPUT);
  pinMode(ledPin, OUTPUT);
  digitalWrite(relayPin, LOW);
  digitalWrite(ledPin, LOW);
  Serial.begin(9600);
  Serial.println("Smart Irrigation System Started");
}

void loop() {
  int moistureValue = analogRead(sensorPin);
  
  Serial.print("Moisture: ");
  Serial.print(moistureValue);
  Serial.print(" | Status: ");
  
  if (moistureValue > threshold) {
    Serial.println("DRY - Pump ON");
    digitalWrite(relayPin, HIGH);
    digitalWrite(ledPin, HIGH);
    delay(pumpRunTime);
    digitalWrite(relayPin, LOW);
    digitalWrite(ledPin, LOW);
    Serial.println("Pump OFF");
  } else {
    Serial.println("WET - Pump OFF");
    digitalWrite(relayPin, LOW);
  }
  delay(3000);
}
