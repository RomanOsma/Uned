/************************************
* NOMBRE: #Angel#
* PRIMER APELLIDO: #Roman#
* SEGUNDO APELLIDO: #Castano#
* DNI: #76044046#
* EMAIL: #angelromancastano@gmail.com#
************************************/

#include <stdio.h>

int main() {

   typedef int ListaPuntos[4];
  ListaPuntos puntos;
  int record = 0;

  for (int i = 0; i < 4; i++) {
    printf("Introduce la puntuacion %d:\n", i + 1);
    scanf("%d", &puntos[i]);

    if (puntos[i] > record) {
      record = puntos[i];
    }
  }

  printf("Tu RECORD maximo es: %d puntos!\n", record);
}




















