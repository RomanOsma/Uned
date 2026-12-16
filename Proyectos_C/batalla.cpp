/************************************
* NOMBRE: #Angel#
* PRIMER APELLIDO: #Roman#
* SEGUNDO APELLIDO: #Castano#
* DNI: #76044046#
* EMAIL: #angelromancastano@gmail.com#
************************************/

#include <stdio.h>


int calculadoraAtaque(int fuerza) {
  int dano;
  dano = fuerza * 2;
  return dano;
}

int main() {
  int fuerza;
  int danoGolpe;
  int danoTotal = 0;

  for (int i = 1; i <= 3; i++) {
    printf("Ataque %d: introduce tu fuerza de golpe:\n", i);
    scanf("%d", &fuerza);

    danoGolpe = calculadoraAtaque(fuerza);
    danoTotal = danoTotal + danoGolpe;
    printf("Has hecho %d de dano! (Dano total al dragon: %d)\n", danoGolpe, danoTotal);
  }

  printf("Fin de los 3 ataques! Dano total acumulado: %d\n", danoTotal);
}































