//#define ledpin 9

const int potpin = A0;
const int ledpin = 9;

int potvalue = 0;
int brightness = 0;

void setup() {
  pinMode(ledpin, OUTPUT);
  Serial.begin(9600);

  Serial.print("Potentiometer: ");
  Serial.print(potvalue);
  Serial.print(" | Brightness: ");
  Serial.println(brightness);

  delay(100);

}

void loop() {
  potvalue = analogRead(potpin);
  brightness = map(potvalue, 0, 1023, 0, 255);
  analogWrite(ledpin, brightness);
  delay(10);

}
