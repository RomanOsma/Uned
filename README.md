# Prácticas C++ · UNED

Ejercicios y prácticas de programación en **C++** del **Grado en Ingeniería en Inteligencia Artificial de la UNED**.

## Qué hay aquí

- [`Proyectos_C/`](Proyectos_C/) — programas cortos de práctica, agrupados por conceptos:
  - **Primeros programas:** `hola.cpp`, `hola10.cpp`, `Inicio.cpp`, `RepeticionHola.cpp`
  - **Condicionales y entrada de datos:** `edad.cpp`, `edadifelse.cpp`, `positivos.cpp`, `tutoria.cpp`
  - **Cálculos:** `suma.cpp`, `suma2.cpp`
  - **Prácticas numeradas:** `practica_1.cpp`, `practica_2.cpp` (+ `practica_2v2.cpp`), `practica_3.cpp`, `practica_4.cpp`, `EjemploPractica1.cpp`
  - **Retos:** `comparar_comillas-v2.cpp` (con su salida en `res1.txt` / `res2.txt` / `res3.txt`)
- Mi [Panel UNED](https://romanosma.github.io/panel-uned.html) enlaza este repositorio desde la web del grado.

> Es un repositorio de aprendizaje: programas pequeños y directos, pensados para fijar la sintaxis y la lógica antes que para ser software reusable.

## Cómo compilar y probar uno

Necesitas un compilador C++ (g++ de MinGW en Windows, o el de tu IDE).

```bash
# Clonar y entrar
git clone https://github.com/RomanOsma/Uned.git
cd Uned/Proyectos_C

# Compilar (Linux/macOS) y ejecutar
g++ -std=c++17 -Wall -o hola hola.cpp && ./hola

# En Windows (MinGW) el ejecutable lleva .exe
g++ -std=c++17 -Wall -o hola.exe hola.cpp && ./hola.exe
```

Cambiad `hola.cpp` por el archivo que queráis probar. Varios programas piden datos por teclado (edad, números…), así que ejecútalos en una terminal interactiva.

## Autor

**Angel Roman Osma** — Grado en Ingeniería en IA (UNED) · [Web](https://romanosma.github.io/) · [LinkedIn](https://www.linkedin.com/in/angel-roman-osma-861583139/)
