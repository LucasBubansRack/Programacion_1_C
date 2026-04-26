#include "utils_Master.h"

/*Realizá un programa que permita al usuario ingresar una cadena. La computadora debe mostrar
las dos subcadenas formadas por las posiciones pares e impares, respectivamente, de la cadena
ingresada.
Ejemplo: Ingresa "Tfernígoo", debe devolver "Tengo" "frío".*/

int main()
{
    char vecTor[9];
    int cantVec = 9;

    printf("Ingrese una cadena de texto\n");
    for (int i = 0; i < cantVec; i++)
    {
        printf("Pos[%d], letra: ", i);
        scanf("%s", &vecTor[i]);
    }
    





    return 0;
}
