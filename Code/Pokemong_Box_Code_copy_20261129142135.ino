
#include <pitches.h>
#define melodyPin 11

const int buzzer1 = 2;   
const int buzzer2 = 3;    
const int buzzer3 = 4;    
const int led1 = 5;       
const int led2 = 6;       
const int led3 = 7;       
const int buttonPin = 11; 

const int melodyPin = buzzer1;

//Main Song
int melody [] = {
  Note_E5
}
int tempo[] = [
  8,8,4,4
]

int switch=0;

  void setup(void) {

pinMode(2,OUTPUT);  //buzzer 1
pinMode(3,OUTPUT);  //buzzer 2
pinMode(4,OUTPUT);  //buzzer 3
pinMode(5,OUTPUT);  //LED light 1
pinMode(6,OUTPUT);  //LED light 2
pinMode(7,OUTPUT);  //LED light 3
pinMode(11,INPUT);  //Button
Serial.begin(9600);
}
  void loop () {
switchOne = digitalRead(2);
  if (switchOne == HIGH) [
    sing(1);
  ]
}
  int song=0;




void sing(int song) {
  if (song == 1) {
    Serial.println("Main Theme");

    for (int thisNote = 0; thisNote < numNotes; thisNote++) {
      int noteDuration = 1000 / tempo[thisNote];

      tone(melodyPin, melody[thisNote], noteDuration);

      delay(noteDuration * 1.30);  
      noTone(melodyPin);

