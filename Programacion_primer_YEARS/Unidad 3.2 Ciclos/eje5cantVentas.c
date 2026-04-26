#include <stdio.h>>

/*Realizá un programa que permita al usuario ingresar un número entero cant. Acto seguido, que
permita ingresar cant números reales, correspondientes a las ventas realizadas por cierto
vendedor. La computadora debe mostrar el total de las ventas*/

int main()
{
    int cant1, i;
    float total, ventas;

    printf("Cuantas ventas vas a ingresar: ");
    scanf("%d", &cant1);
    


    for (i = 0; i < cant1; i++)
    {
        printf("Ingresa la cantidad de la Venta %d: ", i + 1);  
        scanf("%f", &ventas);

        total += ventas;
    }

    printf("El total de la cuentas es de: $%.1f\n", total);

    return 0;
}
