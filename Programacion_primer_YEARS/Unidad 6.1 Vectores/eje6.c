#include "../utils_Master.h"

/*Realizá un programa que permita al usuario ingresar 9 caracteres. La computadora debe invertir
el contenido del array de caracteres sin usar un array auxiliar. Luego, mostrarlo.*/

int main()
{
    char vec[9];
    int cant = 9;
    
    leerVectorDeCaracteres("Ingrese un caracter", vec, cant);
    invertirOrdenVector(vec, cant);
    printf("\nVector invertido: \n");  // Imprime el vector invertido
    mostrarVectorDeCaracteres(vec, cant);

    return 0;
}
