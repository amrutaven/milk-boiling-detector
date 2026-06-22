const int sensorPin = A0;
const int buzzerPin = 11;
const int buttonPin = 8;

int lockedValue = 0;
bool lastButtonState = HIGH;

const int threshold = 10;      // 25 for 6cm sensitivity, milk boils at around 2-3cm sensitivity
const int requiredHits = 1;    // avoids false triggers from random spikes
int hitCount = 0;

void setup() {
  pinMode(buzzerPin, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);

  Serial.begin(9600);
}

int readSensorAverage() {
  long total = 0;

  for (int i = 0; i < 5; i++) {
    total += analogRead(sensorPin);
    delay(5);
  }

  return total / 5;
}

void loop() {
  int sensorValue = readSensorAverage();
  int difference = sensorValue - lockedValue;

  Serial.print("Sensor: ");
  Serial.print(sensorValue);

  Serial.print(" | Locked: ");
  Serial.print(lockedValue);

  Serial.print(" | Difference: ");
  Serial.println(difference);

  bool buttonState = digitalRead(buttonPin);

  // Button press: lock current distance
  if (lastButtonState == HIGH && buttonState == LOW) {
    lockedValue = sensorValue;
    hitCount = 0;

    Serial.print("LOCKED NEW VALUE: ");
    Serial.println(lockedValue);

    delay(250); // debounce
  }

  lastButtonState = buttonState;

  // Only check after a value has been locked
  if ((lockedValue != 0 && difference >= threshold)) {
    hitCount++;
  } else {
    hitCount = 0;
  }

  if (hitCount >= requiredHits) {
    digitalWrite(buzzerPin, HIGH);
    Serial.println("LIMIT REACHED");
  } else {
    digitalWrite(buzzerPin, LOW);
  }

  delay(100);
}