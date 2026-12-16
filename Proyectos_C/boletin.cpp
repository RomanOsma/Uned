/************************************
* NOMBRE: #Angel#
* PRIMER APELLIDO: #Roman#
* SEGUNDO APELLIDO: #Castano#
* DNI: #76044046#
* EMAIL: #angelromancastano@gmail.com#
************************************/

#include <stdio.h>

int main() {

float nota;

for (int i = 1; i <= 4; i++) {
   printf("Introduce la nota del examen %d:\n", i);
   scanf("%f", &nota);

  if (nota >= 5) {
    printf("APROBADO!\n");
  }
    else {
      printf("SUSPENSO, toca estudiar mas.\n");
    }
  }
}
















