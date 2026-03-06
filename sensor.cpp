#include <Arduino.h>
const int sensorTemp = A0;

void setup()
{
  pinMode(sensorTemp, INPUT);
  Serial.begin(9600);
}

float converterTEMP(int tens){
  float tt = tens * (5/1024.0);
  float tempReal = (tt - 0.5) * 100;
  return tempReal;
}

void loop()
{
  int temp = analogRead(sensorTemp);
  float temperaturaReal = converterTEMP(temp);
  Serial.println(temperaturaReal);
}