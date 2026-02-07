/* * Project: Analog RGB LED Mixer
 * Description: Reads three potentiometer values to control the 
 * intensity of Red, Green, and Blue LED channels via PWM.
 */

// pin definitions for potentiometer (analog inputs)
const int potPinRed = A5;
const int potPinGreen = A4;
const int potPinBlue = A3;

// pin definitions for RGB LED (PWM outputs)
const int ledPinRed = 11;
const int ledPinGreen = 9;
const int ledPinBlue = 10;


void setup()
{
  // initialize LED pins as ouput for PWM control
  pinMode(ledPinRed, OUTPUT);
  pinMode(ledPinGreen, OUTPUT);
  pinMode(ledPinBlue, OUTPUT);
  
}

void loop()
{
  // read the analog value from the potentiometer
  int PotValueRed = analogRead(potPinRed);
  int PotValueGreen = analogRead(potPinGreen);
  int PotValueBlue = analogRead(potPinBlue);
  
  // map the 0-1023 input range to the 0-255 PWM output range 
  int brightness_red = map(PotValueRed, 0, 1023, 0, 255);
  int brightness_green = map(PotValueGreen, 0, 1023, 0, 255);
  int brightness_blue = map(PotValueBlue, 0, 1023, 0, 255);
  
  // write the mapped values to the LED pins
  analogWrite(ledPinRed, brightness_red);
  analogWrite(ledPinGreen, brightness_green);
  analogWrite(ledPinBlue, brightness_blue);
  
}