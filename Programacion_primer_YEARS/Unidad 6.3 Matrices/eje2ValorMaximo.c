#include "..\utils_Master.h"

/*Realizá un programa que permita al usuario ingresar una matriz de enteros de NxM. La 
computadora debe mostrar el valor máximo:
A) De cada fila. B) De cada columna. C) De la matriz*/

void mostrarMaximoPorFila(int filas, int columnas, int matriz[filas][columnas]);
void mostrarMaximoPorColumna(int filas, int columnas, int matriz[filas][columnas]);
int mostrarMaximoDeLaMatriz(int filas, int columnas, int matriz[filas][columnas]);

#define FILAS 3
#define COLUMNAS 3

int main()
{
    int matriz[FILAS][COLUMNAS];

    leerMatrizDeEnteros("Ingrese los valores de la matriz", FILAS, COLUMNAS, matriz);
    mostrarMaximoPorFila(FILAS, COLUMNAS, matriz);
    mostrarMaximoPorColumna(FILAS, COLUMNAS, matriz);
    int maximoMatriz = mostrarMaximoDeLaMatriz(FILAS, COLUMNAS, matriz);
    printf("El maximo valor hallado en la matris es: %d", maximoMatriz);

    return 0;
}

void mostrarMaximoPorFila(int filas, int columnas, int matriz[filas][columnas]) {
    int i, j; // i = columnas, j = filas...
    for (i= 0; i < columnas; i++)
    {
        int maxPorFila = -1;
        for (j = 0; j < filas; j++)
        {
            if (matriz[j][i] > maxPorFila)
            {
                maxPorFila = matriz[j][i];
            }
        }
        printf("El maximo de la fila [%d] es: %d\n", (f+1), maxPorFila);
    }
}

void mostrarMaximoPorColumna(int filas, int columnas, int matriz[filas][columnas]) {

}

int mostrarMaximoDeLaMatriz(int filas, int columnas, int matriz[filas][columnas]) {

}