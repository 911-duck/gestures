#include "gestures.h" // импортируем класс

/*
объект Sensor
  int first
  int second
  int third
*/

// создание объекта
Sensor sensor = {A0,A1,A2};

// создание инстанса класса Gestures
Gestures g = Gestures(sensor);

void setup() {
  Serial.begin(9600); // настройка монитора порта
}

void loop() {
  Serial.println(g.readGestures()); // возвращаем жест
  delay(1000); // задержка
}
