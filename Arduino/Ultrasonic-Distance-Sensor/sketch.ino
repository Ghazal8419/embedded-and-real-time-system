const int TRIG_PIN = 9;
const int ECHO_PIN = 10;
const int LED_PIN = 7;
const float THRESHOLD_CM = 20.0;

void setup() {
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  long duration = pulseIn(ECHO_PIN, HIGH, 30000);
  float distanceCm = duration > 0 ? (duration * 0.0343f) / 2.0f : -1.0f;

  if (distanceCm > 0 && distanceCm <= THRESHOLD_CM) {
    digitalWrite(LED_PIN, HIGH);
    Serial.print("ALERT - Object at ");
  } else {
    digitalWrite(LED_PIN, LOW);
    Serial.print("Clear - Distance: ");
  }

  if (distanceCm > 0) {
    Serial.print(distanceCm, 1);
    Serial.println(" cm");
  } else {
    Serial.println("out of range");
  }

  delay(250);
}
