#include <stdio.h>

int suma(int a, int b) {

    return a+b;
}


int main() {
    
    int a, b;

    printf("Ingrese un numero: ");
    scanf("%d", &a);

    printf("Ingrese otro numero: ");
    scanf("%d", &b);


    printf("El resultado de %d + %d = %d", a, b, suma(a,b));



    return 0;
}
