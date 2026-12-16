/************************************
* NOMBRE: #Angel#
* PRIMER APELLIDO: #Roman#
* SEGUNDO APELLIDO: #Castano#
* DNI: #76044046#
* EMAIL: #angelromancastano@gmail.com#
************************************/

#include <stdio.h>

int main() {

float calcularCambio(float dineroMetido, float precioChuche) {
  float sobra;
  sobra = dineroMetido - precioChuche;
  return sobra;
}

int main() {
  float dinero;
  float cambio;

  printf("La bolsa de chuches cuesta 1.50 euros. Cuanto dinero metes?\n");
  scanf("%f", &dinero);

  cambio = calcularCambio(dinero, 1.50);

  if (cambio >= 0) {
    printf("Aqui tienes tus chuches! Tu cambio es: %.2f euros.\n", cambio);
  }
  else {
    printf("Dinero insuficiente, no llega para las chuches.\n");
  }
}
















