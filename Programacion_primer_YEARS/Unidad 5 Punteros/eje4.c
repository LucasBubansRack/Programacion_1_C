#include <stdio.h>

/*Realizá el seguimiento del siguiente código mediante una prueba de escritorio e indicá cuál es su
salida: */


int main() {

    int x = 5;
    int *xx = &x;

    *xx = *xx * x;
    printf ("x vale %d y *xx vale %d", x, *xx);
 
 return 0;
}

