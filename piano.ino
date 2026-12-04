int buzzerPin = 13;
int key0Pin = 12;
int key1Pin = 11;
int key2Pin = 10;
int key3Pin = 9;
int key4Pin = 8;
int freq = 261;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);

  

  // input pullup means what you read is oppsoite of what is happening
  // but it is less sensitive to noise
  pinMode(key0Pin, INPUT_PULLUP);
  pinMode(key1Pin, INPUT_PULLUP);
  pinMode(key2Pin, INPUT_PULLUP);
  pinMode(key3Pin, INPUT_PULLUP);
  pinMode(key4Pin, INPUT_PULLUP);
  pinMode(buzzerPin, OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  if (digitalRead(key0Pin) == LOW) {
    tone(buzzerPin, 262, 2);
  }
  else if (digitalRead(key1Pin) == LOW) {
    tone(buzzerPin, 294, 2);
  }
  else if (digitalRead(key2Pin) == LOW) {
    tone(buzzerPin, 330, 2);
  }
  else if (digitalRead(key3Pin) == LOW) {
    tone(buzzerPin, 349, 2);
  }
  else if (digitalRead(key4Pin) == LOW) {
    tone(buzzerPin, 392, 2);
  }
}
