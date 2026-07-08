#define interval 500
#define ledPin 13

int ledState = LOW;

unsigned long time = millis();
unsigned long previous = 0;

void setup() {
  // put your setup code here, to run once:
  pinMode(ledPin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  time = millis();
  if (time - previous >= interval) {
    previous = time;
    if (ledState == LOW) {
      ledState = HIGH;
    }
    else {
      ledState = LOW;
    }
  digitalWrite(ledPin,ledState);
  }
}
