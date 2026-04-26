#include "B:\utn programers\programas en c\todo lo de programacion\utils_master.h"

/*Realizá un programa que permita al usuario ingresar una cadena. La computadora debe mostrar
las dos subcadenas formadas por las posiciones pares e impares, respectivamente, de la cadena 
ingresada.
Ejemplo: Ingresa "Tfernígoo", debe devolver "Tengo" "frío".
*/

int main()
{
    cadena vector;

    leerCadena("Ingrese una cadena", vector);
    mostrarCadenaPares(vector);
    mostrarCadenaImpares(vector);
    
    return 0;
}
