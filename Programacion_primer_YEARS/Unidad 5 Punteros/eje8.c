#include <stdio.h>

/*Teniendo una variable entera int x = 88; y declarando los siguientes punteros:
int *ptrl, **ptr2, ***ptr3, ****ptr4;
Construí un programa en C que permita imprimir 4 veces el valor de la variable x (88) utilizando
cada uno de los 4 punteros declarados.*/

#define cant 4

int main()
{
    int x = 88;
    int *ptr1;
    int **ptr2;
    int ***ptr3;
    int ****ptr4;

    ptr1 = &x;
    ptr2 = &ptr1;
    ptr3 = &ptr2;
    ptr4 = & ptr3;

    printf("Valor de x usando *ptr1: %d\n", *ptr1);
    printf("Valor de x usando **ptr2: %d\n", **ptr2);
    printf("Valor de x usando ***ptr3: %d\n", ***ptr3);
    printf("Valor de x usando ****ptr4: %d\n", ****ptr4);
    
    return 0;
}
