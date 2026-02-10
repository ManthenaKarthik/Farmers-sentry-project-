/* * PROJECT: Snake-Sentry (Social Security Mini Project)
 * BUDGET: Under 1k
*/

const int pirPin = 2;    // PIR Sensor Input
const int vibMotor = 3;  // Vibration Motor Output
const int buzzer = 4;    // Buzzer Alert
const int ledStrobe = 5; // Visual Strobe LED

void setup() {
  pinMode(pirPin, INPUT);
  pinMode(vibMotor, OUTPUT);
  pinMode(buzzer, OUTPUT);
  pinMode(ledStrobe, OUTPUT);
  
  // Initial safety blink to show system is ON
  digitalWrite(ledStrobe, HIGH);
  delay(1000);
  digitalWrite(ledStrobe, LOW);
}

void loop() {
  int motionDetected = digitalRead(pirPin);

  if (motionDetected == HIGH) {
    // 1. Activate Seismic Vibration (Scares the snake)
    digitalWrite(vibMotor, HIGH);
    
    // 2. Activate Audio-Visual SOS (Alerts the farmer)
    for(int i=0; i<10; i++) { // Strobe effect for 5 seconds
      digitalWrite(ledStrobe, HIGH);
      digitalWrite(buzzer, HIGH);
      delay(100);
      digitalWrite(ledStrobe, LOW);
      digitalWrite(buzzer, LOW);
      delay(100);
    }
  } else {
    // Keep everything OFF when safe
    digitalWrite(vibMotor, LOW);
    digitalWrite(buzzer, LOW);
    digitalWrite(ledStrobe, LOW);
  }
}