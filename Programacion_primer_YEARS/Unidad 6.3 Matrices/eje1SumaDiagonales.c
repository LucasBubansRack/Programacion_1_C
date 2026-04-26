#include "B:\UTN Programers\Programas en C\Todo lo de programacion\utils_Master.h"

/*Realizá un programa que permita al usuario ingresar una matriz de enteros de NxN (cuadrada).
La computadora debe mostrar la suma de los elementos de la diagonal principal y la suma de los 
elementos de la diagonal secundaria.*/

#define N 3

int main()
{
    int matriz[N][N];

    leerMatrizDeEnteros("Ingrese valores para su matriz", N, N, matriz);
    int primeraDiagonal = sumaPrimeraDiagonal(N, matriz);
    int segundaDiagonal = sumaSegundaDiagonal(N, matriz);
    printf("La primera diagonal es: %d\n", primeraDiagonal);
    printf("La segunda diagonal es: %d", segundaDiagonal);

    return 0;
}
