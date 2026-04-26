#include <stdio.h>

/*Realizá un programa que permita al usuario ingresar un número entero n entre 1 y 10. La
computadora debe mostrar la tabla de multiplicar de n*/

int main() {
    
    int numEntero, resultado, i;

    printf("Ingrese un numero entero entre 1 y 10: ");
    scanf("%d", &numEntero);

if (numEntero >= 1 && numEntero <= 10) {
     for (i = 0; i <= 10; i++) {

      resultado = (numEntero*i);
        
        printf("%d x %d = %d\n", numEntero, i, resultado);

    }
}
    return 0;
}
