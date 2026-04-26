#include "../utils_Master.h"

/*Realizá un programa que permita al usuario ingresar 8 números enteros. La computadora debe
mostrar el promedio de estos y cuáles fueron los valores ingresados que lo superaron.*/

int main()
{
    int vec[8];
    int cantVec = 8;
    int promedio = 0;

    leerVectorDeEnteros("Ingrese un numero entero", vec, cantVec);
    promedio = calcularPromedioVec(vec, cantVec);
    printf("El promedio es %d", promedio);
    numerosMayoresAlPromedio(promedio, cantVec, vec);

    return 0;
}
