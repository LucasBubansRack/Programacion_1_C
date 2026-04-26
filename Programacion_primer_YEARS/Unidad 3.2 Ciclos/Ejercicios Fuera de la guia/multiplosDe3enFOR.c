#include <stdio.h>

/*Realizá un programa que permita al usuario ingresar un número natural n. La computadora debe
mostrar los primeros n múltiplos de 3 excepto aquellos que sean a la vez múltiplos de 5*/

int main() {
    
    //int acumulador = 0; //El contador es igual que poner la i.
    int nummultiplo;
    int num;

    printf("Ingresa un numero natural: ");
    scanf("%d", &num);


    for(int i = 0; i <= num; i = i + 1) {


        nummultiplo = i*3;
        

        if(nummultiplo%5 !=0) {
            
           printf("%i-Los multiplos de 3 son: %d\n",i, nummultiplo); 
        
        }

        
    }    
   
    return 0;
}