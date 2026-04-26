#include "../utils_Master.h"

int main()
{
    int x, y;
    x = 3;
    y = x;
    y = 4;
    printf("Valor x %d\n", x);
    printf("Valor Y %d\n", y);

    int numeros[] = {10, 20, 30, 40};
    int otros[4];

    printf("Numeros %d, Otros %d\n", numeros, otros);
    printf("primera Direccion de numeros: %d\n", &(numeros[0]));
    printf("primera Direccion de otros: %d", &(otros[0]));

    printf("Segunda Direccion de numeros: %d\n", &(numeros[3]));
    printf("Segunda Direccion de otros: %d", &(otros[3]));


    return 0;
}
    // Mostrar el tamaño de un entero(int). sizoef(int)

