#include "../utils_Master.h"

/*Realizá un programa que permita al usuario ingresar 7 números enteros. La computadora debe 
mostrar aquellos que sean múltiplos del último número ingresado.*/

int main()
{
    int vector[7];
    int cantVector = 7;
    
    leerVectorDeEnteros("Ingrese un numero entero", vector, cantVector);
    mostrarMultiplosUltimoNumVec(vector, cantVector);

    return 0;
}
