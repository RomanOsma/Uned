/********* ***************************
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
  printf("Hola a todos mis amigos me llamo %s y tengo %d anos mi altura es %.2f\n", nombre, edad, altura);
  printf("intruce tu edad\n");
  scanf("%d",&edad);
  printf("intruce tu nombre\n");
  scanf("%s",&nombre);
  printf("intruce tu primer apellido\n");
  scanf("%s",&apellido1 );
  printf("intruce tu segundo apellido\n");
  scanf("%s",&apellido2);
  printf("intruce tu altura\n");
  scanf("%f",&altura);
  printf("Hola a todos mis amigos me llamo %s %s %s y tengo %d anos mi altura es %2.2f\n", nombre, apellido1, apellido2, edad, altura);







}
