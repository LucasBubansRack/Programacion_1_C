#include "../utils_Master.h"

/*Realizá un programa que permita al usuario ingresar 9 caracteres. La computadora debe rotar un
lugar hacia la derecha el contenido del array de caracteres sin usar un array auxiliar. Luego,
mostrarlo.*/

int main()
{
    char vector[9];
    int cant = 9;

    sprintf(mensajeSprintf, "Ingrese %d caracteres", cant);
    leerVectorDeCaracteres(mensajeSprintf, vector, cant);
    mueveLaUltimaAlaPrimera(vector, cant);
    mostrarVectorDeCaracteres(vector, cant);
    
    




    return 0;
}
