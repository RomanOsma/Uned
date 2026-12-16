/************************************
* NOMBRE: #Angel#
* PRIMER APELLIDO: #Roman#
* SEGUNDO APELLIDO: #Castano#
* DNI: #76044046#
* EMAIL: #angelromancastano@gmail.com#
************************************/

#include <stdio.h>

typedef char TipoCadena[20];

void saludar(TipoCadena nombre) {
  printf("==========================\n");
  printf("  HOLA %s, BIENVENIDO!  \n", nombre);
  printf("==========================\n");
}

int main() {
  saludar("Angel");
  saludar("Papa");
}



















