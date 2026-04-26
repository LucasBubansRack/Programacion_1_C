#include "B:\utn programers\programas en c\todo lo de programacion\utils_master.h"

/* Realizá un programa que permita al usuario ingresar 9 caracteres. La computadora debe 
mostrarlos sin repetidos*/

int main()
{
    char vec[9];
    int cantVec = 9;

    leerVectorDeCaracteres("Ingrese 9 caracteres", vec, cantVec);
    eliminarRepetidas(vec, cantVec);
    mostrarVectorDeCaracteres(vec, cantVec);

    return 0;
}
