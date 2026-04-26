#include <stdio.h>

int main()
{
    
   float nota1, nota2, nota3, promedio;
   
   printf("Muy bien si estas aca es porque queres calcular tus notas de la UNI :)");
   
   
   printf("Ingresa la primera nota: ");
   scanf("%f", &nota1);
   
   printf("Ingresa la segunda nota: ");
   scanf("%f", &nota2);
   
   printf("Ingresa la tersera nota: ");
   scanf("%f", &nota3);
    
    promedio = (nota1+nota2+nota3)/3;
    
    
    printf("El promedio general es %.2f\n", promedio);
    
return 0;
}