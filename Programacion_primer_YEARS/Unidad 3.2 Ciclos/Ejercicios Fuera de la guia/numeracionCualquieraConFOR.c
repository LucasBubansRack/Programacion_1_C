#include <stdio.h>

int main()
{

    int numero, numero2, i;

    printf("Ingresde de que numero quiere arrancar la numeracion: ");
    scanf("%d", &numero);

    printf("Ingrese hasta donde quiere que llegue la numeracion: ");
    scanf("%d", &numero2);

    for (i = numero; i <= numero2; i++)
    {
        printf("%d: Te voy a culiar :)\n", i);
    }
    


    
    return 0;
}
