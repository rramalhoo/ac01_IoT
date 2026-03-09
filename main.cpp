#include "Servo.h"

Servo servomotor; 

void setup() {
  servomotor.attach(A1); 
  pinMode(12, OUTPUT);
  pinMode(11, OUTPUT);
  Serial.begin(9600);           
}

void loop() {
  int valorPot = analogRead(A0);

  int angulo = map(valorPot, 0, 1023, 0, 180); 
  servomotor.write(angulo);       

  if (valorPot >= 512) {
    digitalWrite(12, HIGH); 
    digitalWrite(11, LOW);     
  } else {
    digitalWrite(12, LOW);  
    digitalWrite(11, HIGH);    
  }

  Serial.print("Potenciometro: ");
  Serial.print(valorPot);

  delay(30);
}




