#define ledPin 13
#define ledPin2 12

void setup() {
  // put your setup code here, to run once:
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
  pinMode(ledPin2, OUTPUT);
  Serial.begin(9600);
  Serial.println("Start to Blink");
}

void loop() {
  // put your main code here, to run repeatedly:
  blink(ledPin,100,1);
  delay(500);
  blink(ledPin2,100,1);
  delay(500);
}

void blink(int pin, int wait, int rep) {
  for (int i = 0; i < rep; ++i) {
    digitalWrite(pin,HIGH);
    delay(wait);
    digitalWrite(pin,LOW);
    delay(wait);
  }
}
