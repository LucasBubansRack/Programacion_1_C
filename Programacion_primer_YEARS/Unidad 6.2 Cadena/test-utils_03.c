#include "utils_Master.h"

int main()
{
    char cadenaMensaje[100];
    int cantCadena = 100;

    leerCadena("Ingrese su nombre completo", cadenaMensaje, cantCadena);
    printf("Hola, %s!", cadenaMensaje);
    return 0;
}
