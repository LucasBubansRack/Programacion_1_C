#include <stdio.h>

/*Realizá un programa que muestre todos los números enteros del 1 al 100, y luego, los mismos
números, pero en orden inverso*/



int main()
{
    int i;
    
    printf("Los numeros del 1 al 100 son:\n");
    
    for(i = 0; i <= 100; i = i+1){
        printf("%d\n", i);
    }
    
    printf("Los numeros inversos del 1 al 100 son:\n");
    
    for(i = -1; i >= -100; i = i-1){
        printf("%d\n", i);
    }
    
    
    return 0;
}
