#include "utils_Master.h"

/*Realizá un programa que permita al usuario ingresar 6 números enteros. La computadora debe
mostrar cada elemento leído en un solo renglón. Luego, mostrar lo mismo, pero de forma invertida.*/

int main()
{
    int vec[6];
    int cant = 6;

    leerVectorDeEnteros("Ingrese un numero entero", vec, cant);
    mostrarVectorDeEnteros(" ", vec, cant);
    
    printf("\nNumero en orden inverso:\n");
    for (int i = cant-1; i >= 0; i--)
    {
        printf("%d ", vec[i]);
    }

    return 0;
}
