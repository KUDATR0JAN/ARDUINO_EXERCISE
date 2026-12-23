const int led1 = 8;
const int led2 = 9;
const int led3 = 10;
#define lednumber 3
byte ledpinarray[lednumber] = {led1, led2, led3};

void setup() {
  for (int i = 0; i < lednumber; i++) {
    pinMode(ledpinarray[i], OUTPUT);
  }

}

void loop() {

for (int i = 0; i < lednumber; i++){

  digitalWrite(ledpinarray[i], HIGH);
  delay(2000);
  digitalWrite(ledpinarray[i], LOW);
  delay(1000);   
}
  
}
