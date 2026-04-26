#include "B:\UTN Programers\Programas en C\Todo lo de programacion\utils_Master.h"

/*) Realizá un programa que permita al usuario ingresar 9 caracteres. La computadora debe rotar un
lugar hacia la derecha el contenido del array de caracteres sin usar un array auxiliar. Luego,
mostrarlo.*/

int main()
{
    // eje 10

    // tutorialsPoint
    int vec[] = {1, 2, 3, 4, 5};
    int cant = 5;

    ordenarVectorDeEnterosDescendente(vec, cant);
    mostrarVectorDeEnteros(vec, cant);



    return 0;
}
