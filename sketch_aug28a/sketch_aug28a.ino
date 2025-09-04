// Pines del driver
const int dirPin = 12;
const int stepPin = 13;

// Config motor
const int stepsPerRevolution = 200; 
const int velocity = 750;  // microsegundos entre pasos
const int steps30deg = 17; // pasos para girar aprox 30°

void setup() {
  pinMode(stepPin, OUTPUT);
  pinMode(dirPin, OUTPUT);
}

void loop() {
  // Girar 30° sentido horario
  digitalWrite(dirPin, HIGH);
  for (int x = 0; x < steps30deg; x++) {
    digitalWrite(stepPin, HIGH);
    delayMicroseconds(velocity);
    digitalWrite(stepPin, LOW);
    delayMicroseconds(velocity);
  }
  delay(1000);

  // Girar 30° sentido antihorario
  digitalWrite(dirPin, LOW);
  for (int x = 0; x < steps30deg; x++) {
    digitalWrite(stepPin, HIGH);
    delayMicroseconds(velocity);
    digitalWrite(stepPin, LOW);
    delayMicroseconds(velocity);
  }
  delay(1000);
}
