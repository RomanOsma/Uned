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
  int vidaDragon = 100;
  int fuerza;
  int danoGolpe;

  while (vidaDragon > 0) {
    printf("El dragon tiene %d de vida. Introduce tu fuerza de ataque:\n", vidaDragon);
    scanf("%d", &fuerza);

    danoGolpe = calculadoraAtaque(fuerza);
    vidaDragon = vidaDragon - danoGolpe;
    printf("Le has quitado %d puntos de vida!\n", danoGolpe);
  }

  printf("VICTORIA! Has derrotado al dragon!\n");
}

















