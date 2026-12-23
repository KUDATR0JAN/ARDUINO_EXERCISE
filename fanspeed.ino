const int potpin = A0;
const int fanpin = 9;

int potvalue = 0;
int fanvalue = 0;

void setup() {
  pinMode(fanpin, OUTPUT);

}

void loop() {
  potvalue = analogRead(potpin);
  fanvalue = map(potvalue, 0, 1023, 0, 255);
  analogWrite(fanpin, fanvalue);

}
