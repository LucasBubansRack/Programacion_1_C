#include "utils_Master.h"

int main()
{
    int Array[10], cant = 10;

    leerVectorDeEnteros("[%d]_ Ingrese un numero: ", Array, cant);
    ordenarVectorDeEnterosAscendente(Array, cant);
    mostrarVectorDeEnteros(Array, cant);
    
    return 0;
}
