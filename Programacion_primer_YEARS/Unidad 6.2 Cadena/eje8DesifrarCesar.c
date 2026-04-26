#include "B:\UTN Programers\Programas en C\Todo lo de programacion\utils_Master.h"

/*La siguiente cadena ha sido cifrada utilizando el cifrado César: "Bm nmtqkqbw. Pia xwlqlw
lmakqnziz ti kilmvi.". Se desconoce el desplazamiento. Realizá un programa que permita
descifrar la cadena, mostrando cada uno de los 25 resultados posibles. ¿Lograrás ver el mensaje
entre alguno de ellos?*/

int main()
{
    cadena mensajeAdesifrar;

    leerCadena("Ingrese la cadena a desifrar", mensajeAdesifrar);
    desifrarCadena(mensajeAdesifrar);

    return 0;
}
