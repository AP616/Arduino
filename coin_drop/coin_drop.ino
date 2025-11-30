#include "arduino_secrets.h"

// C++ code

#include <Servo.h>

// variables that stay constant
int modePin = 8;
int sensPin = 7;
Servo driveServo;
Servo dropServo;

// variables that change
int modeState;
int sensState;
int toggle;
int mode;
int dir = 180;
unsigned long previousMillis = 0; 



void setup()
{
  pinMode(LED_BUILTIN, OUTPUT);
  pinMode(modePin, INPUT);
  pinMode(sensPin, INPUT);
  driveServo.attach(3);
  dropServo.attach(5);
  Serial.begin(9600);
}

void loop()
{

  modeState = digitalRead(modePin);
  sensState = digitalRead(sensPin);



  if (modeState == HIGH)
  {
    delay(200);
    mode = mode + 1;
  }
  
  
  Serial.print("toggle: ");
  Serial.println(toggle);
  Serial.println(dir);

  




  //standby mode
  if (mode == 0)
  {
    standby();
  }
  
  //run mode
  if (mode == 1)
  {
    run();
  }
  
  if (mode == 2)
  {
    mode = 0;
  }

  


  
    
  //Button logic (toggles thru modes)
  if (modeState == HIGH && mode == 0)
  {
    mode == 1;
    delay(200);
  }
  
  else if (modeState == HIGH && mode == 1)
  {
    mode == 0;
    delay(200);
  }

  



  if (toggle >= 8)
  {
    digitalWrite (modeState, LOW);
    mode = 0;
    toggle = 0;
    driveServo.write(0);
    standby();
  }



  

}

void standby()
{
  Serial.println("standby mode");
  digitalWrite(LED_BUILTIN, LOW);
  driveServo.write(90);   //90 = stationary
  toggle == 0;
}

void run()
{
  Serial.println("run mode");
  digitalWrite(LED_BUILTIN, HIGH);
  driveServo.write(dir);  //180 = Full speed clockwise

  

  if (sensState == HIGH)
  {
    toggle = toggle + 1;
    drop();
  }

  if (toggle >= 8)
  {
    digitalWrite (modeState, LOW);
    mode = 0;
    toggle = 0;
    driveServo.write(0);
    dir = 180;
    standby();
    
  }
  
}

void drop()
{

  
  if (toggle < 4)
  {

   unsigned long currentMillis = millis();

   if (currentMillis - previousMillis >= 500) {
   previousMillis = currentMillis;
   dropServo.write(160);
  
  }
 
   delay(300);
   dropServo.write(50);

 


   }  

   if (toggle == 4)
   {

    unsigned long currentMillis = millis();

    if (currentMillis - previousMillis >= 500) {
    previousMillis = currentMillis;
    dropServo.write(160);
    
  
  }
 
   delay(300);
   dropServo.write(50);
   // runn();
   Serial.println("test");
   dir = 0;


   }

   if (toggle == 5)

   {
    delay(1000);
 
   }

   if (toggle > 5)
   {

    unsigned long currentMillis = millis();

    if (currentMillis - previousMillis >= 500) {
    previousMillis = currentMillis;
    dropServo.write(160);
    delay(300);
    dropServo.write(50);
    
  
  }
   }
  
  


}