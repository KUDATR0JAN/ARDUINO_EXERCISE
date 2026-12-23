const int buzzerpin = 8;

void setup() {
  pinMode(buzzerpin, OUTPUT);
}

void loop() {
  digitalWrite(buzzerpin, HIGH);
}

const int buttonpin = 2;

void setup() {
  pinMode(buttonpin, INPUT_PULLUP);
  Serial.begin(9600);
}

void loop() {
  int buttonstate = digitalRead(buttonpin);

  Serial.println(buttonstate);

  delay(200);
}