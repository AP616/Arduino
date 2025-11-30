#include "arduino_secrets.h"

#include <Servo.h>

//#include <pitches.h>          //remove comments if you plan to use
#include <TimerFreeTone.h>    //remove commments if you plant to use

//Variables that don't change
Servo myservo;          // create servo object to control a servo
int const swPin = 6;    // analog pin used to connect the potentiometer
int const led = 13;
int const spkr = 2;
int extend = 0;         //define the position for extend
int retract = 180;      //define the position for retract
char off = HIGH;          //Set the "on" position for the switch
char on = LOW;        //Set the "off" position for the switch
int melody[] = { 494, 0, 698, 0, 698, 698, 659, 587, 523, 330, 196, 330, 262 };
int duration[] = { 208, 52, 155.625, 208, 208, 277.5, 277.5, 277.5, 208, 208, 208, 208, 830 };
unsigned long previousMillis = 0;  // will store last time LED was updated



//Variables that do!
int swState;            //Variable used to store the state of the switch (High or Low)
int mode;               //Variable to store random mode
int ledState = LOW;

void setup()   
{
  Serial.begin(9600);           //Turn on the serial monitor

  myservo.attach(9);            // attaches the servo on pin 9 to the servo object
  pinMode(swPin, INPUT);        //Switch set as input
  pinMode(led, OUTPUT);         //LED set as output
  pinMode(spkr, OUTPUT);        //Speaker set as ouput
  
  randomSeed(analogRead(0));

}

void loop()
{
  swState = digitalRead(swPin);   //Store the state of the switch to variable


  




  if (swState == on)
  {


   
    
    if (mode == 0)
    {
      quickMove();
    }
    if (mode == 1)
    {
      hesitate();
    }
    if (mode == 2)
    {
      ledon();
    }
    if (mode == 3)
    {
      spkrled();
    }
    if (mode == 4)
    {
      spkron();
    }
    if (mode == 5)
    {
      wastingtime();
    }
    if (mode == 6)
    {
      Rooney();
    }
  }

  else
  {
    gohome();
  }
}


void gohome()  //instuctions for the return "home" posion
{
  myservo.write(retract);
  digitalWrite(led, LOW);
  noTone(spkr);
  digitalWrite(ledState, LOW);
  mode = random (0, 7); //random code
  delay (1);



}

void quickMove()      // Quick Move function
{
  myservo.write(extend);
  Serial.println("quick");


}

void hesitate()       // Hesistate function
{

  myservo.write(90);
  delay(1000);
  myservo.write(0);
  delay(200);
  Serial.println("hesitate");


}


void ledon()
{
  
  Serial.println("ledon");

  unsigned long currentMillis = millis();
  long interval = (100);  // interval at which to blink (milliseconds)

  

  if (currentMillis - previousMillis >= interval) {
    // save the last time you blinked the LED
    previousMillis = currentMillis;
    
    if (ledState == LOW) {
      ledState = HIGH;
    } else {
      ledState = LOW;
    }
    
    
    digitalWrite(led, ledState);


    
  }
  
  
  myservo.write(0);

  
  
}

void spkrled()
{
  myservo.write(0);
  digitalWrite(led, HIGH);

  delay(300);
  myservo.write(180);
  Serial.println("spkrled");

  for (int thisNote = 0; thisNote < 13; thisNote++) { // Loop through the notes in the array.
    TimerFreeTone(spkr, melody[thisNote], duration[thisNote]); // Play thisNote for duration.
    delay(1); // Short delay between notes.  myservo.write(0);


  }
  


}

void spkron()
{
  myservo.write(0);
  delay(300);
  myservo.write(180);


  digitalWrite(led, LOW);
  for (int thisNote = 0; thisNote < 13; thisNote++) { // Loop through the notes in the array.
    TimerFreeTone(spkr, melody[thisNote], duration[thisNote]); // Play thisNote for duration.
    delay(50); // Short delay between notes.
  }
  Serial.println("spkron");
}


void wastingtime()
{
  Serial.println("wastingtime");
  

  myservo.write(170);
  tone(spkr, 293.66);
  digitalWrite(led, LOW);
  delay(100);
  myservo.write(160);
  tone(spkr, 329.63);
  digitalWrite(led, HIGH);
  delay(100);
  myservo.write(150);
  tone(spkr, 349.23);
  digitalWrite(led, LOW);
  delay(100);
  myservo.write(140);
  tone(spkr, 392);
  digitalWrite(led, HIGH);
  delay(100);
  myservo.write(130);
  tone(spkr, 440);
  digitalWrite(led, LOW);
  delay(100);
  myservo.write(120);
  tone(spkr, 493.88);
  digitalWrite(led, HIGH);
  delay(100); 
  myservo.write(110);
  tone(spkr, 523.25);
  digitalWrite(led, LOW);
  delay(100);
  myservo.write(100);
  tone(spkr, 587.33);
  digitalWrite(led, HIGH);
  delay(100);
  myservo.write(90);
  tone(spkr, 659.25);
  digitalWrite(led, LOW);
  delay(100);
  myservo.write(80);
  tone(spkr, 698.46);
  digitalWrite(led, HIGH);
  delay(100);
  myservo.write(70);
  tone(spkr, 783.99);
  digitalWrite(led, LOW);
  delay(100);
  myservo.write(60);
  tone(spkr, 880);
  digitalWrite(led, HIGH);
  delay(100);
  myservo.write(50);
  tone(spkr, 987.77);
  digitalWrite(led, LOW);
  delay(100);
  myservo.write(40);
  tone(spkr, 1046.5);
  digitalWrite(led, HIGH);
  delay(100);

  myservo.write(180);
  tone(spkr, 246.94);
  digitalWrite(led, HIGH);
  delay(100);
  myservo.write(170);
  tone(spkr, 261.63);
  digitalWrite(led, LOW);
  delay(100);
  myservo.write(160);
  tone(spkr, 293.66);
  digitalWrite(led, HIGH);
  delay(100);
  myservo.write(150);
  tone(spkr, 329.63);
  digitalWrite(led, LOW);
  delay(100);
  myservo.write(140);
  tone(spkr, 349.23);
  digitalWrite(led, HIGH);
  delay(100);
  myservo.write(130);
  tone(spkr, 392);
  digitalWrite(led, LOW);
  delay(100);
  myservo.write(120);
  tone(spkr, 440);
  digitalWrite(led, HIGH);
  delay(100);
  myservo.write(110);
  tone(spkr, 493.88);
  digitalWrite(led, LOW);
  delay(100); 
  myservo.write(100);
  tone(spkr, 523.25);
  digitalWrite(led, HIGH);
  delay(100);
  myservo.write(90);
  tone(spkr, 587.33);
  digitalWrite(led, LOW);
  delay(100);
  myservo.write(80);
  tone(spkr, 659.25);
  digitalWrite(led, HIGH);
  delay(100);
  myservo.write(70);
  tone(spkr, 698.46);
  digitalWrite(led, LOW);
  delay(100);
  myservo.write(60);
  tone(spkr, 783.99);
  digitalWrite(led, HIGH);
  delay(100);

  myservo.write(0);
  tone(spkr, 880);
  digitalWrite(led, LOW);
  delay(100);
  }

  void Rooney()
  {

    myservo.write(0);
    digitalWrite(led, HIGH);
    tone(spkr, 4186.01);
    delay(5);
    tone(spkr, 4698.63);
    delay(5);
    tone(spkr, 5274.04);
    Serial.println("Rooney");
    

    
  }
  

  