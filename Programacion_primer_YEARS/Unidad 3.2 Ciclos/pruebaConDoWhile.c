#include <stdio.h>

/*Preimera ves usando Do-While, para ver como funciona: */


int main()
{
    
    int opcion;

do
{
    printf("Ingrese el 1 si quiere sumar. \n");
    printf("Ingrese el 2 si quiere restar. \n");
    printf("Ingrese el 3 si quiere dividir. \n");
    printf("Ingrese el 4 si quiere salir al menu. \n");
    printf("\nIngrese del 1 al 4 si quiere realisar una de las accion: ");
    scanf("%d", & opcion);

    //Mientras no pase una de estas condiciones el ciclo se repetira infinitamente...

} while (opcion < 1 || opcion > 4);

    if (opcion >0 || opcion <5)
    {
        printf("\nPerfecto ahora podremos continuar :) ");
    }
    

    return 0;
}
