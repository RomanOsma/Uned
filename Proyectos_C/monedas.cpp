/************************************
* NOMBRE: #Angel#
* PRIMER APELLIDO: #Roman#
* SEGUNDO APELLIDO: #Castano#
* DNI: #76044046#
* EMAIL: #angelromancastano@gmail.com#
************************************/

#include <stdio.h>

int calcularPuntos(int estrellas, int monedas) {
  int total;
  total = (estrellas * 10) + (monedas * 3);
  return total;
}

int main() {
  int puntosFinales;
  puntosFinales = calcularPuntos(3, 5);
  printf("Has conseguido %d puntos!\n", puntosFinales);
}
























