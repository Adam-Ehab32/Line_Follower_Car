// --- Motor Pins (L298N) ---
#define ENA 14  // Enable A - Speed Control Left
#define IN1 26  // Motor Left Forward
#define IN2 27  // Motor Left Backward
#define IN3 25  // Motor Right Forward
#define IN4 33  // Motor Right Backward
#define ENB 32  // Enable B - Speed Control Right

// --- IR Sensor Pins ---
#define LEFT_IR 35
#define RIGHT_IR 34


// --- Movement Functions ---

void forward() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);

  analogWrite(ENA, 80);
  analogWrite(ENB, 80);
}

void turnLeft() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);

  analogWrite(ENA, 80);
  analogWrite(ENB, 80);
}

void turnRight() {
  
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
  analogWrite(ENA, 80);
  analogWrite(ENB, 80);
}

void stop() {
  
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}

// --- Settings ---


void setup() {
  // Set Motor Pins as Output
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
  pinMode(ENB, OUTPUT);

  // Set Sensor Pins as Input
  pinMode(LEFT_IR, INPUT);
  pinMode(RIGHT_IR, INPUT);
  pinMode(mid1, INPUT);


}

void loop() {
  bool leftState = digitalRead(LEFT_IR);
  bool rightState = digitalRead(RIGHT_IR);
  // 0 = White surface, 1 = Black line
  if (leftState == 0 && rightState == 0) {
    forward();
  } 
  else if (leftState == 1 && rightState == 0) {
    turnLeft();
  } 
  else if (leftState == 0 && rightState == 1) {
    turnRight();
  } 
  else {
    stop();
  }
}