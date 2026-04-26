#include <stdio.h>

/*Realizá un programa que permita al usuario ingresar un número natural. La computadora debe
mostrar el factorial1 del número.*/

int main() {


    int numeroFactorial = 0;
    int i;
    int factorial = 0;
    int resultadoDefinitivo = 0;

    printf("Ingrese un numero entero positivo: ");
    scanf("%d", &numeroFactorial);


    for(i = 1; i <= numeroFactorial; i++) {

        factorial = (numeroFactorial*i);
        resultadoDefinitivo = factorial*i;
        
    }
   printf("El factorial es %d ", resultadoDefinitivo);

    return 0;
}