/************************************
* NOMBRE: #Angel#
* PRIMER APELLIDO: #Roman#
* SEGUNDO APELLIDO: #Castano#
* DNI: #76044046#
* EMAIL: #angelromancastano@gmail.com#
************************************/

#include <stdio.h>

int main() {

  float precio;
  float total = 0;

  for (int i = 1; i <= 3; i++) {
    printf("Introduce el precio del producto %d:\n", i);
    scanf("%f",&precio);
    total = total + precio;
  }
  printf("Total a pagar: %.2f euros.\n", total);
}





















