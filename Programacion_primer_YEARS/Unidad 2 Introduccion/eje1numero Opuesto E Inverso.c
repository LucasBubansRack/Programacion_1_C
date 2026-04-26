#include <stdio.h>

int main()
{

    int numEntero,numOpuesto;
    float numeroInverso;

    printf("Escriba un numero entero: ");
    scanf("%d", &numEntero);

    numOpuesto = -numEntero;
    
    numeroInverso = 1.0/numEntero;
    
    printf("El opuesto de: %d\nEs: %d\n", numEntero, numOpuesto);
    
    printf("El inverso de: %d\nEs: %.3f\n", numEntero, numeroInverso);


    return 0;
}