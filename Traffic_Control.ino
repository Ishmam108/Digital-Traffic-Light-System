int redLed = 10;
int yellowLed = 9;
int greenLed = 8;

void setup() {
  pinMode(redLed, OUTPUT);
  pinMode(yellowLed, OUTPUT);
  pinMode(greenLed, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // RED ON
  digitalWrite(redLed, HIGH);
  digitalWrite(yellowLed, LOW);
  digitalWrite(greenLed, LOW);
  Serial.println("STOP!");
  delay(5000);

  // YELLOW ON
  digitalWrite(redLed, LOW);
  digitalWrite(yellowLed, HIGH);
  digitalWrite(greenLed, LOW);
  Serial.println("GET READY");
  delay(2000);

  // GREEN ON
  digitalWrite(redLed, LOW);
  digitalWrite(yellowLed, LOW);
  digitalWrite(greenLed, HIGH);
  Serial.println("GO!");
  delay(5000);

  // YELLOW ON
  digitalWrite(redLed, LOW);
  digitalWrite(yellowLed, HIGH);
  digitalWrite(greenLed, LOW);
  Serial.println("GET READY");
  delay(2000);
}