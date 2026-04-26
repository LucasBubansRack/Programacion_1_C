#include <stdio.h>


//Realizá un programa que permita al usuario ingresar números hasta que se introduzca un 0. La
//computadora debe mostrar el número máximo y el número mínim

int main()
{
   int num, numMax, numMin;
   
   
   
   printf("Ingrese un numero (0 para finalisar): ");
   scanf("%d", &num);
   numMax = num;
   numMin = num;
    
    while (num != 0) {

        printf("Ingrese otro numero (0 para finalisar): ");
        scanf("%d", &num);
       

        if (num >= numMax) {
            numMax = num;

        }else if(num < numMin && num != 0) {
            numMin = num;
        } 
        
    }
    
    printf("El numero minimo fue el %d\n", numMin);
    printf("El numero maximo fue el %d", numMax);
    
    return 0;
}
