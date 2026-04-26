#include "B:\utn programers\programas en c\todo lo de programacion\utils_master.h"

/*Realizá un programa que permita al usuario ingresar una cadena que represente una 
frase/oración. La computadora debe mostrar la longitud promedio de caracteres que tienen las 
palabras*/

int main()
{
    cadena vector;
    float promedio = 0;

    leerCadena("Ingrese una frase/oracion" ,vector);
    promedio = longPromedioPalabras(vector);
    printf("La longitud promedio de las palabras es de %.2f letras", promedio);

    return 0;
}
