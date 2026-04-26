#include "C:\Users\54375\Desktop\Libreria\utils_Master.h"

/*Realizá un programa que permita al usuario ingresar 9 caracteres. La computadora debe
mostrarlos sin repetidos.*/

int main()
{
    char vec[9];
    int cant = 9;

    leerVectorDeCaracteres("Ingrese un numero", vec, cant);
    eliminarRepetidas(vec, cant);
    mostrarVectorDeCaracteres(vec, cant);

    return 0;
}
