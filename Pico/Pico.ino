#include "arduino_secrets.h"

// varibles that stay constant
//#include <pitches.h>

int spkr = 3;
int modePin = 5;
int btnpinC = 6;
int btnpinD = 8;
int btnpinE = 9;
int btnpinF = 10;
int btnpinG = 11;
int btnpinA = 12;
int btnpinB = 13;
int btnpincC = 14;
int mod;

int modeState;
int pinCState;
int pinDState;
int pinEState;
int pinFState;
int pinGState;
int pinAState;
int pinBState;
int pincCState;

void setup() {
  
  pinMode(spkr, OUTPUT);
  pinMode(modePin, INPUT);
  pinMode(btnpinC, INPUT);
  pinMode(btnpinD, INPUT);
  pinMode(btnpinE, INPUT);
  pinMode(btnpinF, INPUT);
  pinMode(btnpinG, INPUT);
  pinMode(btnpinA, INPUT);
  pinMode(btnpinB, INPUT);
  pinMode(btnpincC, INPUT);
  Serial.begin(9600);
}

void loop() {
  
  modeState = digitalRead(modePin);
  pinCState = digitalRead(btnpinC);
  pinDState = digitalRead(btnpinD);
  pinEState = digitalRead(btnpinE);
  pinFState = digitalRead(btnpinF);
  pinGState = digitalRead(btnpinG);
  pinAState = digitalRead(btnpinA);
  pinBState = digitalRead(btnpinB);
  pincCState = digitalRead(btnpincC);
  Serial.println("mode: ");
  Serial.print(mod);

  if (modeState == HIGH)
  {
    delay(500);
    mod = mod + 1;

    
  }
  
  if (mod == 0)
  {
    freemode();
  }
  
  if (mod == 1)
  {
    songmode();
  }
  
  if (mod >= 2)
  {
    mod = 0;
  }
}

void freemode()
{
  Serial.println("freemode");
  
  if (pinCState == HIGH)
  {
    tone(spkr, 261.63);
    delay(100);
  }
  
  else if (pinDState == HIGH)
  {
    tone(spkr, 293.66);
    delay(100);
  }
  
  else if (pinEState == HIGH)
  {
    tone(spkr, 330);
    delay(100);
  }
  else if (pinFState == HIGH)
  {
    tone(spkr, 349);
    delay(100);

  }
  else if (pinGState == HIGH)
  {
    tone(spkr, 394);
    delay(100);
  }
  else if (pinAState == HIGH)
  {
    tone(spkr, 440);
    delay(100);
  }
  else if (pinBState == HIGH)
  {
    tone(spkr, 494);
    delay(100);
  }
  else if (pincCState == HIGH)
  {
    tone(spkr, 523);
    delay(100);
    Serial.println("pincC");
  }

  else
  {
    noTone(spkr);
  }

}

void songmode()
{
  Serial.println("songs");
  
  if (pinCState == HIGH)
  {
    Serial.println("pinCsong");
    tone(spkr, 784, 150);
    delay(150);
    tone(spkr, 698, 150); 
    delay(150);
    tone(spkr, 784, 150);
    delay(150);
    tone(spkr, 698, 150);     
    delay(150);
    tone(spkr, 784, 150);
    delay(150);
    tone(spkr, 698, 150);   
    delay(150);
    tone(spkr, 784, 150);
    delay(150);
    tone(spkr, 698, 150); 
    delay(150);
    tone(spkr, 784, 150);
    delay(150);
    tone(spkr, 698, 150); 
    delay(150);
    tone(spkr, 784, 150);
    delay(150);
    tone(spkr, 698, 150);     
    delay(150);
    tone(spkr, 784, 150);
    delay(150);
    tone(spkr, 698, 150);
    delay(150);
    tone(spkr, 932, 150);
    delay(150);
    tone(spkr, 698, 150);  
    delay(150);
    tone(spkr, 932, 150);
    delay(150);
    tone(spkr, 698, 150);
    delay(150);
    tone(spkr, 932, 150);
    delay(150);
    tone(spkr, 698, 150);  
    delay(150);
    tone(spkr, 932, 150);
    delay(150);
    tone(spkr, 698, 600); 
    delay(600);
    tone(spkr, 523, 900);
    delay(900);
    tone(spkr, 587, 300);
    delay(300);
    tone(spkr, 659, 600);
    delay(600);
    tone(spkr, 523, 600);
    delay(600);
    tone(spkr, 466, 600);
    delay(600);
    tone(spkr, 415, 1800);
    delay(1800);
    tone(spkr, 784, 600);
    delay(600);
    tone(spkr, 698, 1800);    
    delay(1800);
    tone(spkr, 523, 900);
    delay(900);
    tone(spkr, 587, 300);
    delay(300);
    tone(spkr, 659, 600);
    delay(600);
    tone(spkr, 523, 600);
    delay(600);
    tone(spkr, 466, 600);
    delay(600);
    tone(spkr, 415, 600);
    delay(600);
    tone(spkr, 466, 1200);
    delay(1200);
    tone(spkr, 523, 1800);
    delay(1800);
    tone(spkr, 415, 300);
    delay(300);
    tone(spkr, 659, 300);
    delay(300);
    tone(spkr, 622, 300);
    delay(300);
    tone(spkr, 370, 300);
    delay(300);
    tone(spkr, 415, 1200);
    delay(1200);
    tone(spkr, 622, 300);
    delay(300);
    tone(spkr, 466, 300);
    delay(300);
    tone(spkr, 494, 600);
    delay(600);
    tone(spkr, 554, 600);
    delay(600);
    tone(spkr, 622, 300);
    delay(300);
    tone(spkr, 415, 300);
    delay(300);
    tone(spkr, 831, 900);
    delay(900);
    tone(spkr, 740, 300);
    delay(300);
    tone(spkr, 622, 1200);
    delay(1200);
    tone(spkr, 311, 1800);
    delay(1800);
    
  }

  if (pinDState == HIGH)
  {
    Serial.println("pinDsong");
    tone(spkr, 494, 1154);
    delay(1154);
    tone(spkr, 587, 577);
    delay(577);
    tone(spkr, 440, 1154);
    delay(1154);
    tone(spkr, 392, 288);
    delay(288);
    tone(spkr, 440, 288);
    delay(288);
    tone(spkr, 494, 1154);
    delay(1154);
    tone(spkr, 587, 577);
    delay(577);
    tone(spkr, 440, 1731);
    delay(1731);
    tone(spkr, 494, 1154);
    delay(1154);
    tone(spkr, 587, 577);
    delay(577);
    tone(spkr, 880, 1154);
    delay(1154);
    tone(spkr, 784, 577);
    delay(577);
    tone(spkr, 587, 1154);
    delay(1154);
    tone(spkr, 523, 288);
    delay(288);
    tone(spkr, 494, 288);
    delay(288);
    tone(spkr, 440, 1154);
    delay(1154);
    tone(spkr, 392, 288);
    delay(288);
    tone(spkr, 494, 1154);
    delay(1154);
    tone(spkr, 587, 577);
    delay(577);
    tone(spkr, 440, 1731);
    delay(1731);
    tone(spkr, 494, 1154);
    delay(1154);
    tone(spkr, 587, 577);
    delay(577);
    tone(spkr, 440, 1731);
    delay(1731);    
    tone(spkr, 494, 1154);
    delay(1154);
    tone(spkr, 587, 577);
    delay(577);
    tone(spkr, 880, 1154);
    delay(1154);  
    tone(spkr, 784, 577);
    delay(577);
    tone(spkr, 1175, 2885);
    delay(2885);
  }
  
  if (pinEState == HIGH)
  {
    tone(spkr, 311, 208);
    delay(208);
    tone(spkr, 349, 208);
    delay(208);
    tone(spkr, 392, 208);
    delay(208);
    tone(spkr, 349, 104);
    delay(104);
    tone(spkr, 311, 208);
    delay(208);
    tone(spkr, 294, 208);
    delay(208);
    tone(spkr, 262, 415);
    delay(415);
    noTone(spkr);
    delay(1660);
    tone(spkr, 311, 208);
    delay(208);
    tone(spkr, 349, 208);
    delay(208);
    tone(spkr, 392, 208);
    delay(208);
    tone(spkr, 349, 208);
    delay(208);
    tone(spkr, 311, 208);
    delay(208);
    tone(spkr, 349, 208);
    delay(208);
    tone(spkr, 262, 415);
    delay(415);
    noTone(spkr);
    delay(1660);
    tone(spkr, 311, 208);
    delay(208);
    tone(spkr, 349, 208);
    delay(208);
    tone(spkr, 392, 208);
    delay(208);
    tone(spkr, 349, 104);
    delay(104);
    tone(spkr, 311, 312);
    delay(312);
    tone(spkr, 349, 208);
    delay(208);
    noTone(spkr);
    delay(1);
    tone(spkr, 349, 208);
    delay(208);
    tone(spkr, 311, 104);
    delay(104);
    tone(spkr, 294, 312);
    delay(312);
    noTone(spkr);
    delay(1);
    tone(spkr, 294, 208);
    delay(208);
    tone(spkr, 262, 104);
    delay(104);
    tone(spkr, 233, 312);
    delay(312);
    tone(spkr, 262, 415);
    delay(415);
    
    
  }
}