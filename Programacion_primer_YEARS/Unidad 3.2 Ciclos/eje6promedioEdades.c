#include <stdio.h>

/*Realizá un programa que permita al usuario ingresar un número entero cant. Acto seguido, que
permita ingresar cant números reales, correspondientes a las estaturas de un equipo de jugadores
de baloncesto (en metros). La computadora debe mostrar la estatura promedio*/

int main()
{
    int cantEstaturas, i;
    float cantM, promedio=0;

    printf("¿Cuantas estaturas vas a Ingresar?: ");
    scanf("%d", &cantEstaturas);

    for (i = 1; i <= cantEstaturas; i++)
    {
        printf("Ingrese la %d: \n", i);
        scanf("%f", &cantM);

        promedio += (cantM/cantEstaturas);
    }

    printf("La estatura promedio es de: %fm", promedio);

    return 0;
}
