/************************************
* NOMBRE: #Angel#
* PRIMER APELLIDO: #Roman#
* SEGUNDO APELLIDO: #Castano#
* DNI: #76044046#
* EMAIL: #angelromancastano@gmail.com#
************************************/

#include <stdio.h>

int main(){

  int ahorrado = 0;
  int moneda;

  while (ahorrado  < 50) {
    printf("Llevas %d euros. Cuanto dinero metes hooy?\n", ahorrado);
    scanf("%d", &moneda);
    ahorrado = ahorrado + moneda;
  }
  printf("OBJERIVO CUMPLIDO! Ya tienes %d euros.\n", ahorrado);
}
















