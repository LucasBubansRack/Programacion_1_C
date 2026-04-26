
#include <stdio.h>

int main()
{
    
    int angulo1, angulo2;
    int angulo180;
    
    printf("Ingresa un NUMERO de angulo ENTERO: ");
    scanf("%d", &angulo1);
    
    
    printf("Ingresa un segundo NUMERO de angulo ENTERO: ");
    scanf("%d", &angulo2);
    
    angulo180 = 180-(angulo1+angulo2);
    
    
    printf("El angulo restante es: %d\n", angulo180);
    
    
    return 0;
}
