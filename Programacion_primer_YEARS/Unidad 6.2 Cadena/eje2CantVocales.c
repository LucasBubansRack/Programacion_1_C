#include "B:\utn programers\programas en c\todo lo de programacion\utils_master.h"

/*Realizá un programa que permita al usuario ingresar una cadena. La computadora debe mostrar
las cantidades de cada vocal (cuántas 'A', cuántas 'E', …).*/

int main()
{
    cadena vector;

    leerCadena("Ingrese una cadena de mensaje", vector);
    cantDeVocales(vector);

    return 0;
}
