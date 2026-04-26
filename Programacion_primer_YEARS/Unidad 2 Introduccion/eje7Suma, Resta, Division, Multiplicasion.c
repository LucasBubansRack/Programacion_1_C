
#include <stdio.h>

int main()
{
    
    float num1, num2;
    int suma, resta, multiplicasion;
    float division;
    
    printf("Ingrese un numero entero: ");
    scanf("%f", &num1);
    
    printf("Ingrese un segundo numero entero: ");
    scanf("%f", &num2);
   
    suma = num1+num2;
    resta = num1-num2;
    multiplicasion = num1*num2;
    division = num1/num2;
    
    printf("La sumatoria es: %d\n", suma);
    
    printf("La resta es: %d\n", resta);
    
    printf("La multiplicasion es: %d\n", multiplicasion);
    
    printf("La division es: %.2f\n", division);
    
    
    return 0;
}
