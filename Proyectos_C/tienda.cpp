/************************************
* NOMBRE: #Angel#
* PRIMER APELLIDO: #Roman#
* SEGUNDO APELLIDO: #Castano#
* DNI: #76044046#
* EMAIL: #angelromancastano@gmail.com#
************************************/

#include <stdio.h>
int main()
{

  int opcion;

  printf("=== TIENDA MAGICA ===\n");
  printf("1. Espada de fuego\n");
  printf("2. Escudo de hielo\n");
  printf("3. Pocion de vida\n");
  printf("Elige un numero (1, 2 o 3):\n");
  scanf("%d", &opcion);

  switch (opcion) {
    case 1:
      printf("Has comprado la ESPADA DE FUEGO!\n");
      break;
    case 2:
      printf("Has comprado el ESCUDO DE HIELO!\n");
      break;
    case 3:
      printf("Has comprado la POCION DE VIDA!\n");
      break;
    default:
      printf("Ese numero no existe en la tienda.\n");
  }
}























