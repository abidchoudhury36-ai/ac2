// Define unique pin names for each LED
#define LED_UP 11
#define LED_DOWN 10
#define LED_LEFT 9
#define LED_RIGHT 5

// Define Arduino pin connections for the joystick
const int VRX_PIN = A0; // X-axis pin
const int VRY_PIN = A1; // Y-axis pin

int xlevel =0;
int ylevel = 0;

void setup() {
  // Initialize LED pins as outputs
  pinMode(LED_UP, OUTPUT);
  pinMode(LED_DOWN, OUTPUT);
  pinMode(LED_LEFT, OUTPUT);
  pinMode(LED_RIGHT, OUTPUT);

  // Set up joystick pins as inputs
  pinMode(VRX_PIN, INPUT);
  pinMode(VRY_PIN, INPUT);
}

void loop() {
  // Read raw values from the analog potentiometers (0 to 1023)
  int xRaw = analogRead(VRX_PIN);
  int yRaw = analogRead(VRY_PIN);
  
  
  if (xRaw < 402) {
    xlevel = map(xRaw, 402, 0, 0, 225);
    analogWrite(LED_DOWN, xlevel);
    analogWrite(LED_UP, 0);
  } 
  else if (xRaw > 622) {
    xlevel = map(xRaw, 622, 1023, 0, 255);
    analogWrite(LED_UP, xlevel);
    analogWrite(LED_DOWN, 0);
  }
  else {
    analogWrite(LED_DOWN, 0);
    analogWrite(LED_UP, 0);
  }

  if (yRaw < 402) {
    ylevel = map (yRaw, 402, 0, 0, 255);
    analogWrite(LED_LEFT, ylevel);
    analogWrite(LED_RIGHT, 0);
  }
  else if (yRaw >622) {
    ylevel = map(yRaw, 622, 1023, 0, 255);
    analogWrite(LED_RIGHT, ylevel);
    analogWrite (LED_LEFT,0);
  }
  else{
    analogWrite(LED_LEFT,0);
    analogWrite(LED_RIGHT,0);
  }

}