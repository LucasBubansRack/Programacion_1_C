#include "B:\utn programers\programas en c\todo lo de programacion\utils_master.h"

/*Realizá un programa que permita al usuario ingresar una cadena que represente una 
frase/oración. La computadora debe mostrar la cantidad total de palabras*/

int main()
{
    cadena vector;
    int cantPalabras = 0;

    leerCadena("Ingrese una Frase/Oracion", vector);
    cantPalabras = cantPalabras(vector);
    printf("Total de palabras ingresadas: %d", cantPalabras);

    return 0;
}
