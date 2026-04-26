#include <stdio.h>

int main()
{

   int numEntero, numOpuesto;
   float numInverso;
   
   
   printf("Ingrese un numero entero: ");
   scanf("%d", &numEntero);
   
   numOpuesto=-numEntero;
   numInverso= 1.0/numEntero;
   
   printf("El numero opuesto de %d\n es %d\n", numEntero, numOpuesto);
   printf("El numero inverso de %d\n es %.3f\n", numEntero, numInverso);
   
   
    return 0;
}