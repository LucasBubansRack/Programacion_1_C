#include "B:\UTN Programers\Programas en C\Todo lo de programacion\utils_Master.h"

int main()
{
    cadena vector;

    puts("Ingrese un texto"); //En estos casos es mas eficiente que el printf
    gets(vector); //Almacena una o mas cadena de texto

    puts("\nEl texto ingresado es");
    puts(vector);
    return 0;
}

