#include "B:\UTN Programers\Programas en C\Todo lo de programacion\utils_Master.h"

/*Realizá un programa que permita al usuario ingresar una cadena que represente una
frase/oración. La computadora debe mostrarla enteramente en mayúsculas.*/

int main()
{
    cadena fraseUsuario;

    leerCadena("Ingrese una frase/orasion", fraseUsuario);
    convertirAMayusculas(fraseUsuario);
    mostrarCadena(fraseUsuario);

    return 0;
}
