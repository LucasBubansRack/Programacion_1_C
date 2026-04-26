#include "B:\UTN Programers\Programas en C\Todo lo de programacion\utils_Master.h"

/*Realizá un programa que permita al usuario ingresar una cadena que represente una
frase/oración y un número entero positivo que indique el desplazamiento. La computadora debe
cifrar la cadena (solo letras) utilizando el cifrado César y mostrar cómo quedó.*/

int main()
{
    cadena fraseUsuario;
    int numSifrado = 0;

    leerCadena("Ingrese una frase/orasion a sifrar", fraseUsuario);
    numSifrado = leerEnteroPositivo("Ingrese un numero de sifrado");
    printf("\nLa cadena antes de cifrar es: %s\n", fraseUsuario);
    cifrarCadena(fraseUsuario, numSifrado);
    printf("La cadena despues de sifrada es: %s", fraseUsuario);

    return 0;
}

