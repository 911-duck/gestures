/*
  класс Gestures
  методы:
    int readBIN();
    bool transformAnalogToDigital(int value);
    String readGestures();
  вызов
    Gestures "name" = Gestures(<<объект Sensor>>);
*/

#include "WString.h"
#include "Arduino.h"
#include "gestures.h"

Gestures::Gestures(Sensor sensor){ // конструктор
  _sensor.first = sensor.first;
  _sensor.second = sensor.second;
  _sensor.third = sensor.third;
}

bool Gestures::transformAnalogToDigital(int value){ // с аналогового сигнала в цифровой
  return value <= _gate;
}

int Gestures::readBIN(){ // чтение бинарное
  int byt = 0b0;
  if(transformAnalogToDigital(analogRead(_sensor.first))) byt |= 0b1;
  if(transformAnalogToDigital(analogRead(_sensor.second))) byt |= 0b10;
  if(transformAnalogToDigital(analogRead(_sensor.third))) byt |= 0b100;
  return byt;
}

String Gestures::readGestures(){  // чтение жеста
  int bin = readBIN();
  for (int i = 0; i < _size; i++) {
    if(_gestures[i] == bin) return _names[i];
  }
  return _names[0];
}