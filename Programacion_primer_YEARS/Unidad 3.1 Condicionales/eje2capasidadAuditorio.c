#include <stdio.h>

int main()
{
    int cantidadInscriptos, cantidadAsientos, asientosFaltantes;

    printf("Ingrese la cantidad de los inscriptos: ");
    scanf("%d", &cantidadInscriptos);

    printf("Ingrese la capasidad maxima del auditorio: ");
    scanf("%d", &cantidadAsientos);

if (cantidadInscriptos <= cantidadAsientos) {
    printf("Los asientos son suficientes/n");
}

   
    else{
        asientosFaltantes = cantidadInscriptos - cantidadAsientos;

        printf("Faltan %d asientos", asientosFaltantes);
    }
    return 0;
}
