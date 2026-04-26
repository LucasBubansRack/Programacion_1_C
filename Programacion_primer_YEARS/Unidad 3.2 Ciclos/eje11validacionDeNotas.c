#include <stdio.h>

/*Realizá un programa que permita validar una nota de examen para cierta academia, de la misma
manera que el ejercicio anterior, pero con la siguientes nueva directiva:
Las notas válidas deberán ser el 2 y el rango comprendido entre el 4 y el 10*/

#define notaMin  4
#define notaMax 10
#define notaEsepcion 2

int main()
{
    
    int nota;
   
    printf("Ingrese una nota %d o entre %d y %d: ",notaEsepcion, notaMin, notaMax);
    scanf("%d", &nota);

    while ((nota != notaEsepcion && nota < notaMin) || (nota > notaMax))
    {
        printf("Nota erronea tiene que ser 2 o de 4 hasta 10: ");
        scanf("%d", &nota);
        
    }
    
    printf("La nota %d se a validado correctamente :)", nota);

   

    
    








    return 0;
}
