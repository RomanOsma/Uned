/************************************
* NOMBRE: #Angel#
* PRIMER APELLIDO: #Roman#
* SEGUNDO APELLIDO: #Castano#
* DNI: #76044046#
* EMAIL: #angelromancastano@gmail.com#
************************************/

#include <stdio.h>

int main(){

  int goles = 0;
  int opcion = 1;

  while (opcion != 0) {
    printf("Pulsa 1 si metes Gol, o pulsa 0 para terminar el partido:\n");
    scanf("%d", &opcion);

  if (opcion == 1) {
    goles = goles + 1;
    printf("GOOOOL! Llevas %d goles.\n, goles");
  }
}
printf("FIN DEL PARTIDO! Resultado final: %d goles.\n", goles);
}





