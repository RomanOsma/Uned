/************************************
* NOMBRE: #Angel#
* PRIMER APELLIDO: #Roman#
* SEGUNDO APELLIDO: #Castano#
* DNI: #76044046#
* EMAIL: #angelromancastano@gmail.com#
************************************/

#include <stdio.h>

int main(){
  typedef char TipoCadena[20];
  TipoCadena nombre = "Angel";
  TipoCadena apellido1 = "Roman";
  TipoCadena apellido2 = "Castano";
  int edad = 10;
  float altura = 1.45;
  int edadFutura;
  printf("Hola a todos mis amigos me llamo %s y tengo %d anos mi altura; es %.2f\n", nombre, edad, altura);
  printf("introduce tu edad;\n");
  scanf("%d", &edad);

  edadFutura = edad + 15;
  printf("Dentro de 15 anos tendre %d anos\n", edadFutura);

   if (edad >= 18) {
    printf("Eres mayor de edad!\n");
  }
  else {
    printf("Todavia eres menor de edad.\n");
  }
  if (edad >= 10) {
    printf("Puedes subir a la montana rusa!\n");
  }
  else {
    printf("Lo siento, eres muy pequeno para subir.\n");
  }



}
