#include "B:\UTN Programers\Programas en C\Todo lo de programacion\utils_Master.h"

int main()
{
    char eleccion;
    eleccion = leer3Categoria('A', 'b', 'C', "Ingrese una categoria");
    printf("El caracter elegido es: %c\n", eleccion);

    return 0;
}
