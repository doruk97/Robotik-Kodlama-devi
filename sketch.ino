int ledPin = 13;
int buttonPin = 2;

int mode = 0;
unsigned long previousMillis = 0;
bool ledState = false;
bool lastButtonState = HIGH;

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);
}

void loop() {
  bool buttonState = digitalRead(buttonPin);

  if (buttonState == LOW && lastButtonState == HIGH) {
    mode = (mode + 1) % 3;
    ledState = false;
    digitalWrite(ledPin, LOW);
    delay(200);
  }

  lastButtonState = buttonState;

  int interval = 500;
  if (mode == 1) interval = 1000;
  if (mode == 2) interval = 2000;

  unsigned long currentMillis = millis();

  if (currentMillis - previousMillis >= interval) {
    previousMillis = currentMillis;
    ledState = !ledState;
    digitalWrite(ledPin, ledState);
  }
}