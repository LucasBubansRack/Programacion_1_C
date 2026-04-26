#include <stdio.h>

int suma(int numero1, int numero2){
    
    return numero1 + numero2;

}
int resta(int numero1, int numero2){
    
    return numero1 - numero2;
}

int multiplicasion(int numero1, int numero2){
    
    return numero1 * numero2;
}

float division(int numero1, int numero2){
    
    return (float) numero1 /(float) numero2;
}

int main()
{
    int numero1, numero2;
    
    printf("Ingrese un numero: ");
    scanf("%d", &numero1);

    printf("Ingrse otro numero: ");
    scanf("%d", &numero2);

    printf("La suma es: %d\n", suma(numero1, numero2));
    printf("La resta es: %d\n", resta(numero1, numero2));
    printf("La multiplicasion es: %d\n", multiplicasion(numero1, numero2));
    printf("La division es: %.2f", division(numero1, numero2));

    
    return 0;
}
