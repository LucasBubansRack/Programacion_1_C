#include <stdio.h>

int main() {

     int numero1, numero2, numero3;

    printf("Ingrese un numero entero: ");
    scanf("%d", &numero1);

    printf("Ingrese un segundo numero entero: ");
    scanf("%d", &numero2);

    printf("Ingrese un tercer numero entero: ");
    scanf("%d", &numero3);

if (numero1 > numero2 && numero1 > numero3) {
    printf("El numero mayor es %d", numero1);
}

    if (numero2 > numero1 && numero2 > numero3) {
    printf("El numero mayor es %d", numero2);
}
    
        if (numero3 > numero1 && numero3 > numero2) {
            printf("El numero mayor es %d", numero3);
        }


    return 0;
}
