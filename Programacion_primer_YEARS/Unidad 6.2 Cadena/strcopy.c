#include "B:\UTN Programers\Programas en C\Todo lo de programacion\utils_Master.h"

int main()
{
    char nombres[2][15] = {"Lucas", "Sebastian"};

    //Cadena antes de modificar con el strcopy
    for (int i = 0; i < 2; i++)
    {
        puts(nombres[i]);
    }

    for (int i = 0; i < 2; i++)
    {
        strcpy(nombres[i], "L");
    }

    //Cadena despues de modificar con el strcopy
    for (int i = 0; i < 2; i++)
    {
        puts(nombres[i]);
    }
    
    return 0;
}

