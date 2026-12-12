/************************************
* NOMBRE: #Angel#
* PRIMER APELLIDO: #Roman#
* SEGUNDO APELLIDO: #Castano#
* DNI: #76044046#
* EMAIL: #angelromancastano@gmail.com#
************************************/

#include <stdio.h>

int main(){

  int secreto = 7;
  int intento;

  printf("Adivina el numero secreto del 1 al 10:\n");
  scanf("%d", &intento);

    if (intento == secreto) {
    printf("ACERTASTE!\n");
  }
  else {
    printf("Fallaste, prueba otra vez.\n");
  }

  scanf("%d", &intento);






}
