#include "arduino_secrets.h"

/*
* Ultrasonic Sensor Code by Dejan Nedelkovski
* https://howtomechatronics.com/tutorials/arduino/ultrasonic-sensor-hc-sr04/
*
* Blink without Delay (Millis) by Arduino
* https://www.arduino.cc/en/Tutorial/BuiltInExamples/BlinkWithoutDelay
*/


// defines pins numbers
const int trigPin = 9;
const int echoPin = 10;
const int ledPin = 6;
const int spkr = 13;
// defines variables
long duration;
int distance;
unsigned long previousMillis = 0;  // will store last time LED was updated
int ledState = LOW;  // ledState used to set the LED
int freqmap; 



void setup() {
pinMode(trigPin, OUTPUT); // Sets the trigPin as an Output
pinMode(echoPin, INPUT); // Sets the echoPin as an Input
pinMode(ledPin, OUTPUT); // Sets the LED as an Output
pinMode(spkr, OUTPUT); // Sets the Speaker as an Output
Serial.begin(9600); // Starts the serial communication
}
void loop() {
// Clears the trigPin
digitalWrite(trigPin, LOW);
delayMicroseconds(2);
// Sets the trigPin on HIGH state for 10 micro seconds
digitalWrite(trigPin, HIGH);
delayMicroseconds(10);
digitalWrite(trigPin, LOW);
// Reads the echoPin, returns the sound wave travel time in microseconds
duration = pulseIn(echoPin, HIGH);
// Calculating the distance
distance= duration*0.034/2;
// Prints the distance on the Serial Monitor
Serial.print("Distance: ");
Serial.println(distance);

long interval = (distance*5);  // interval at which to blink (milliseconds)
tone(spkr, freqmap); 
freqmap = map(interval, 2, 400, 255, 0);



unsigned long currentMillis = millis();

  if (currentMillis - previousMillis >= interval) {
    // save the last time you blinked the LED
    previousMillis = currentMillis;

    // if the LED is off turn it on and vice-versa:
    if (ledState == LOW) {
      ledState = HIGH;
    } else {  
      ledState = LOW;
    }

    // set the LED with the ledState of the variable:
    digitalWrite(ledPin, ledState);
  }
}
  