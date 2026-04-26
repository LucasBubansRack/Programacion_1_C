#include <stdio.h>

int main() {
    
    int numero1, numero2;

    printf("Ingrese un numero entero: ");
    scanf("%d", &numero1);

    printf("Ingrese un segundo numero entero: ");
    scanf("%d", &numero2);

if (numero1 > numero2) {
    printf("El numero mayor es %d", numero1);
}
    if (numero2 > numero1) {
        printf("El numero mayor es %d", numero2);
    }

    return 0;
}
