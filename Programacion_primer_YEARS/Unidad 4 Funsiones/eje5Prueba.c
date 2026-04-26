#include <stdio.h>

/*mostrarSucesion, que imprima por 
consola la sucesión de números inclusiva 
entre a y b, dados como parámetros*/

void mostrarSucesion(int numero1, int numero2) {
    for (int i = numero1; i < numero2+1; i++)
    {
        printf("%d ", i);
    }
    if (numero1 > numero2)
    {
        for (int t = numero1; t >= numero2; t--)
        {
            printf("%d ", t);
        }
        
        
    }
    
}



int main()
{
    int numero1, numero2;

    printf("Ingrese un numero de inicio: ");
    scanf("%d", &numero1);

    printf("Ingrese un numero de fin: ");
    scanf("%d", &numero2);

    mostrarSucesion(numero1, numero2);

    return 0;
}
