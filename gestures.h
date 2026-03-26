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
#pragma once

struct Sensor { // объект сенсор
  int first;
  int second;
  int third;
};

class Gestures {
public:
  Gestures(Sensor sensor); // конструктор
  int readBIN(); // чтение бинарное
  bool transformAnalogToDigital(int value); // с аналогового сигнала в цифровой
  String readGestures(); // чтение жеста (название жеста задаётся ниже в массиве)
private:
  const int _size = 9; // размер
  int _gate = 450; // порог для аналогового сигнала
  int _gestures[9] = { // бинарные комбинации
    0b000,
    0b001,
    0b010,
    0b011,
    0b100,
    0b101,
    0b111,
    0b110,
    0b111,
  };
  String _names[9] = { // названия
    "нет жестов",
    "жест - 001",
    "жест - 010",
    "жест - 011",
    "жест - 100",
    "жест - 101",
    "жест - 111",
    "жест - 110",
    "жест - 111",
  };
  Sensor _sensor; // локальный объект 
};