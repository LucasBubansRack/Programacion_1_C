#include "../utils_Master.h"

#define FILAS 3
#define COLUMNAS 3

int main()
{
    int matriz[FILAS][COLUMNAS];

    int i, j, c = 0;
    for (i = 0; i < FILAS; i++)
    {
        for (j = 0; j < COLUMNAS; j++)
        {
            matriz[i][j] = c++;
        }
    }

    //int i, j;
    for (i = 0; i < FILAS; i++)
    {
        for (j = 0; j < COLUMNAS; j++)
        {
            printf("%d ", matriz[i][j]);
            if (i == j) {
                matriz[i+j];       
            }
        }
        printf("\n");
    }
    
    printf("Diagonal principal: %d", matriz);
    return 0;
}
