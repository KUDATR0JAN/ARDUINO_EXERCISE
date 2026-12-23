const int buzzerpin = 8;
const int buttonpin = 2;

void setup() {
  pinMode(buzzerpin, OUTPUT);
  pinMode(buttonpin, INPUT_PULLUP);
}

void loop() {
  if (digitalRead(buttonpin) == LOW) {
    digitalWrite(buzzerpin, HIGH);
  }
  else {
    digitalWrite(buzzerpin, LOW);
  }
}

