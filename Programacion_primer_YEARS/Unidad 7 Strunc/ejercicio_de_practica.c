#include "B:\UTN Programers\Programas en C\Todo lo de programacion\utils_Master.h"

struct persona{
    char nombre[20];
    int edad;
}
persona1 = {"Lucas", 20}, persona2 = {"Matias", 22};


int main()
{
    printf("Su nombre es: %s", persona1.nombre);
    printf("\nLa edad es: %d", persona1.edad);
    printf("\n2° persona\n");
    printf("Su nombre es: %s", persona2.nombre);
    printf("\nLa edad es: %d", persona2.edad);
    

    return 0;
}
