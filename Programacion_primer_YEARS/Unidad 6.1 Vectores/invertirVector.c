#include "../utils_Master.h"

int main()
{
    int cant = 0, i;

    printf("Ingrese la cantitadad de elementos: ");
    scanf("%d", &cant);
    int numeros[cant];

    for (i = 0; i < cant; i++)
    {
        printf("Elemento %d: ", i);
        scanf("%d", &numeros[i]);
        if (i == cant-1)
        {
            for (int j = 0; j < cant; i++)
            {
                printf("\nElemento %d: %d\n", j, numeros[i]);
            }
            
        }
        
    }
    
    return 0;
}
