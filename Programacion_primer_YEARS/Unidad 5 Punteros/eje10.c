#include "utils_Master.h"

/*10) Definí y probá desde el main la función leerColorRGB que reciba tres referencias a enteros por
parámetro, que representan los valores de cada canal (Red, Green, Blue). La función debe leer de la
consola un valor entero (entre 0 y 255) por cada canal y asignarlo. Mostrar finalmente, en el main,
los valores de cada canal tras la invocación de leerColorRGB.*/

int main()
{
    int rojo, verde, azul;

    leerColorRGB(&rojo, &verde, &azul);

    printf("Color RGB tras la invocasion\n");
    printf("Intensidad del ROJO => %d\n", rojo);
    printf("Intensidad del VERDE => %d\n", verde);
    printf("Intensidad del AZUL => %d\n", azul);



    return 0;
}

void leerColorRGB(int *color1, int *color2, int *color3) {

    *color1 = leerEnteroEntre(0, 255, "Ingrese un numero de intensidad para el color ROJO: ");
    *color2 = leerEnteroEntre(0, 255, "Ingrese un numero de intensidad para el color VERDE: ");
    *color3 = leerEnteroEntre(0, 255, "Ingrese un numero de intensidad para el color AZUL: ");
}