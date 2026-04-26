#include <stdio.h>

int main()
{
    int numeroEntero;

    printf("Ingrese un numero entero: ");
    scanf("%d", &numeroEntero);

if (numeroEntero % 2 == 0) {
    printf("El numero %d es par :) ", numeroEntero);
}
    else {
        printf("El numero %d es impar =)", numeroEntero);
    }
    
    return 0;
}
