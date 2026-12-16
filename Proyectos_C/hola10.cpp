#include <stdio.h>

int main() {
  typedef char Nombre[20];
  Nombre usuario;
  for (int k=1; k<=10; k++) {
    printf("Hola\n");
  }
  for (int k=1; k<=2; k++) {
  printf("Ejemplo mini: el saludo\n");
  printf("Escribe un nombre y pulsa el botón. Si lo dejas vacío, te saludará como visitante.\n");
  printf("\nTu nombre: ");
  scanf("%s", usuario);
  printf("Hola %s\n", usuario);;
  }
}
