/************************************
* NOMBRE: #Angel#
* PRIMER APELLIDO: #Roman#
* SEGUNDO APELLIDO: #Castano#
* DNI: #76044046#
* EMAIL: #angelromancastano@gmail.com#
************************************/

#include <stdio.h>

int main() {

  typedef int ListaNumeros[3];
  ListaNumeros suerte;

  for (int i = 0; i < 3; i++) {
    printf("Escribe tu numero de la suerte %d:\n", i + 1);
    scanf("%d", &suerte[i]);
  }

  printf("Tus numeros de la suerte son:\n");
  for (int i = 0; i < 3; i++) {
    printf("%d\n", suerte[i]);
  }
}






















