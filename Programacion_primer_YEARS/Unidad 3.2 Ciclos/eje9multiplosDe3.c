#include <stdio.h>

/*Realizá un programa que permita al usuario ingresar un número natural n. La computadora debe
mostrar los primeros n múltiplos de 3 excepto aquellos que sean a la vez múltiplos de 5.*/

int main() {
    
    int num;
    int nummultiplo;

    printf("Ingresa un numero natural: ");
    scanf("%d", &num);

   for(int i = 0; i <= num; i++)
   {
        nummultiplo = 3*i;

        if(nummultiplo%5 != 0){

            printf("Los multiplos de 3 son: %d \n", nummultiplo);
        }
   }
    
    return 0;
}