#include "../utils_Master.h"

/*Realizá un programa que permita al usuario ingresar 9 números enteros. La computadora debe
mostrar el valor máximo y la cantidad de veces que se ingresó tal valor*/


int main()
{
    int vector[9];
    int cantVector = 9;

    leerVectorDeEnteros("Ingrese un numero entero", vector, cantVector);
    valorMaximo(vector, cantVector);

    return 0;
}
