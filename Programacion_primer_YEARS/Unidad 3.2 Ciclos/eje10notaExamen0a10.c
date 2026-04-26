#include <stdio.h>

/*Realizá un programa que permita validar una nota de examen. Se espera que la nota que el
usuario ingrese sea un número comprendido entre 0 y 10. La misma debe ser tantas veces ingresada
como sean necesarias hasta que quede comprendida dentro del rango descripto.*/

#define notaMin  0
#define notaMax 10

int main()
{
    
    int nota;
   

    printf("Ingrese una nota entre %d y %d: ", notaMin, notaMax);
    scanf("%d", &nota);

    while (nota < notaMin || nota > notaMax)
    {
        printf("Nota erronea tiene que ser %d a %d: \n", notaMin, notaMax);
        printf("Ingrese una nota entre %d y %d: ", notaMin, notaMax);
        scanf("%d", &nota);
    }
    if(nota > notaMin && nota < notaMax){
        printf("La nota %d se a validado.", nota);
    }
       

    return 0;
}
