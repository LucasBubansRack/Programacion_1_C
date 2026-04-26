#include <stdio.h>

/* Realizá un programa que permita al usuario ingresar dos números enteros num1 y num2, donde el
primero siempre deberá ser menor o igual al segundo. La computadora debe mostrar la secuencia
de números existentes entre ambos:*/


int main() {

    int num1, num2, i;

    printf("Ten en cuenta que siempre el N° menor tiene que ser el primero\n");
    
    printf("Ingrese un numero entero: ");
    scanf("%d", &num1);
    
    printf("Ingrese otro numero entero: ");
    scanf("%d", &num2);


if (num1 <= num2) {
        
    for (i = num1; i <= num2; i++) {
        printf("%d\n", i);
    }
}else {
    printf("Numero erroneo, vuelva a intentarlo.");
}
    
    return 0;
}