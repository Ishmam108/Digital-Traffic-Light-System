
https://github.com/user-attachments/assets/2295223f-2732-4c28-9555-bbb1769d2fa9
# Arduino Traffic Light Control System

An Arduino Uno based Traffic Light Control System featuring Red, Yellow, and Green LEDs with real-time status messages (`STOP!`, `GET READY`, `GO!`) displayed on the Serial Monitor.

## Components Used
* Arduino Uno R3
* Breadboard
* 3x LEDs (Red, Yellow, Green)
* 3x 220Ω Resistors
* Jumper Wires
* USB Cable

## Circuit Connections
| Component | Arduino Pin |
| :--- | :--- |
| Red LED (+) | Pin 10 (via 220Ω resistor) |
| Yellow LED (+) | Pin 9 (via 220Ω resistor) |
| Green LED (+) | Pin 8 (via 220Ω resistor) |
| All LEDs (-) | GND (Common Ground Rail) |

## Circuit Photos

### Red Light (STOP!)
![Red Light](Red.jpeg)

### Yellow Light (GET READY)
![Yellow Light](Yellow.jpeg)

### Green Light (GO!)
![Green Light](Green.jpeg)


## Working Demo Video


https://github.com/user-attachments/assets/74289f86-85c7-4a90-8075-dfdcb42b4244


## Code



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
