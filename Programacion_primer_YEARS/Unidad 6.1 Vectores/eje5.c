#include "../utils_Master.h"

/*Realizá un programa que permita al usuario ingresar 8 números enteros. La computadora debe
mostrar la suma de los números ingresados en las posiciones pares*/

int main()
{
    int vector[8];
    int cantVector = 8;
    int suma = 0;

    leerVectorDeEnteros("Ingrese un numero entero", vector, cantVector);
    suma = sumaVecPosPares(vector, cantVector);
    printf("La suma de las posiciones pares da %d", suma);

    return 0;
}
