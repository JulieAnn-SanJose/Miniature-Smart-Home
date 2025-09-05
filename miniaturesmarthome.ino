
#include <Servo.h>

Servo myservo;  
int pos = 0;  
int state; 
int flag = 0; 
// Pin Definitions
int led1 = 13;
int led2 = 12;
int led3 = 11;
int led4 = 10;

char incomingByte;
char val;

// Function prototypes
void lockDoor();
void unlockDoor();

void setup() {
  myservo.attach(9);  
  Serial.begin(9600); 
  myservo.write(60);  
  delay(1000); 
  
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
  pinMode(led4, OUTPUT);
}

char c;
String voice;

void loop() {
  // controlling the light automation
if (Serial.available()) {
    state = Serial.read(); 
    flag = 0; 

    if (state == 'A')
      digitalWrite(10, HIGH);
      delay(500);
    if (state == 'B')
      digitalWrite(10, LOW);
    if (state == 'C')
      digitalWrite(11, HIGH);
    if (state == 'D')
      digitalWrite(11, LOW);
    if (state == 'E')
      digitalWrite(12, HIGH);
    if (state == 'F')
      digitalWrite(12, LOW);
    if (state == 'G')
      digitalWrite(13, HIGH);
    if (state == 'H')
      digitalWrite(13, LOW);
    delay(1);
  
  switch (state) {  
    case '0':
      myservo.write(8);  
      delay(1000);  
      Serial.println("Door Locked");  
      break;
    case '1':
      myservo.write(55);  
      delay(1000);  
      Serial.println("Door Unlocked");  
      break;
    default:
      // Handle unexpected input if needed
      break;
  }
}
}
