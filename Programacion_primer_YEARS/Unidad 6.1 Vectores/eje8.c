#include "B:\UTN Programers\Programas en C\Todo lo de programacion\utils_Master.h"

/*Realizá un programa que permita al usuario ingresar 9 caracteres. La computadora debe indicar
si la palabra representada es o no un palíndromo.*/

int main()
{
    char vector[3];
    int cantVec = 3;

    leerVectorDeCaracteres("Ingrese los valores para el vector", vector, cantVec);
    vectorPalindromo(vector, cantVec);

    return 0;
}
 