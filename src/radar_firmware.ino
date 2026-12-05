#include <Servo.h>

const int trigPin = 4;
const int echoPin = 3;


long duration;
int distance;
Servo myServo;


void setup() {
  
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT); 
  Serial.begin(9600);
  myServo.attach(9); 
  
}


void loop() {

  
  
  for(int i=15;i<=165;i++){  
  myServo.write(i);
  delay(30);
  distance = calculateDistance();
  
  Serial.print(i); 
  Serial.print(","); 
  Serial.print(distance);
  Serial.print(".");
  }

  
 
  for(int i=165;i>15;i--){  
  myServo.write(i);
  delay(30);
  distance = calculateDistance();
  Serial.print(i);
  Serial.print(",");
  Serial.print(distance);
  Serial.print(".");
  }
}



int calculateDistance(){ 
  
  digitalWrite(trigPin, LOW); 
  delayMicroseconds(2);
 
  digitalWrite(trigPin, HIGH); 
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  // 25 ms timeout (~4 m). Without it pulseIn waits up to 1 s when there is no echo and the sweep stalls.
  // No echo returns 0, which the UI shows as "Out of Range".
  duration = pulseIn(echoPin, HIGH, 25000);
  distance= duration*0.034/2;
  return distance;

}