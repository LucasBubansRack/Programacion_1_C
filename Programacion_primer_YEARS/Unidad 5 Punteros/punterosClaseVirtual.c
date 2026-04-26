#include "Mi Library.h"

// 3 Usos del * 1) va a ser un tipo puntero, 2) para multiplicar Y

int main()
{
    int x = 8;
    //int z = 5;

    // Cambiar el valor de x sin tocar x.
    // Accedo a la direccion de x CON el * y el &.
    int* direcX = &x; // * para declarar puntero.

    //aca muestro el valor de x.
    printf("x: %d\n",x);

    //aca muestro la ubicacion de x.
    // Al poner el & delante de la memoria no mostras el valor
    // de la variable sino que la posicion.
    // %p para puntero.
    // Puede variar los valores impresos.
    printf("&x: %p\n", &x);

    // valor x cambiado.
    printf("direcX: %p\n",direcX);

    printf("&direcX: %p\n", &direcX);
    printf("*direcX: %d\n", *direcX);

    // Objetivo: Cambiar el valor de x sin tocar el valor de x.
    *direcX = 14; // * para desreferenciar un puntero (llegar )
    printf("Despues de esto que pasa: \n");

    printf("x: %d\n",x);
    printf("&x: %p\n", &x);
    
    printf("direcX: %p\n",direcX);
    printf("&direcX: %p\n", &direcX);
    printf("*direcX: %d\n", *direcX);


    return 0;
}
// operador de desreferencia lo contrario del &.