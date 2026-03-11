const int IN1 = 2; 
const int IN2 = 3; 
const int EN = 9; 
char command;      

void setup() {
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(EN, OUTPUT);
  Serial.begin(9600);  
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(EN, LOW);
}

void loop() {
  if (Serial.available() > 0) {
    command = Serial.read();      switch (command) {
      case 'F':  
        digitalWrite(IN1, HIGH);
        digitalWrite(IN2, LOW);
        analogWrite(EN, 255); 
        break;
      case 'B': 
        digitalWrite(IN1, LOW);
        digitalWrite(IN2, HIGH);
        analogWrite(EN, 255); 
        break;
      case 'S':  
        digitalWrite(EN, LOW);
        break;
      default:
        digitalWrite(EN, LOW);
        break;
    }
  }
}