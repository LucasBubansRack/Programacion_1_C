#include <stdio.h>

/*Realizá un programa que permita al usuario ingresar dos números enteros. La computadora debe
indicar si el mayor es divisible3 por el menor*/


int main()
{
    int num1, num2;
    float divisible1, divisible2;
    
    printf("Ingrese un numero entero: ");
    scanf("%d", &num1);
    
    printf("Ingrese otro numero entero: ");
    scanf("%d", &num2);
    
   
if(num1%num2 == 0){
    printf("%d es divisible por %d", num1 , num2);
}else if(num2%num1 == 0){
    printf("El primer numero es menor que el mayor\n");
    printf("Numeros intercambiados\n");
    printf("%d es divisible por %d", num2, num1);
}else{
    printf("%d no es divisible por %d", num1, num2);
}
    return 0;
}