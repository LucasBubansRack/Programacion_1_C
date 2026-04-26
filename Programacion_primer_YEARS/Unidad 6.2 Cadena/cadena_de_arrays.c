#include "B:\UTN Programers\Programas en C\Todo lo de programacion\utils_Master.h"

int main()
{
    char nombres[3][10];

    printf("Ingrese 3 nombres\n");
    for (int i = 0; i < 3; i++)
    {
        scanf("%s", nombres[i]);
    }
    printf("Los nombres ingresados son\n");
    for (int i = 0; i < 3; i++)
    {
        printf("[%d]_%s \n", i, nombres[i]);
    }

    return 0;
}
