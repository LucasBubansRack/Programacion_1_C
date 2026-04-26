#include "B:\UTN Programers\Programas en C\Todo lo de programacion\utils_Master.h"

/*Realizá un programa que permita al usuario ingresar una cadena que represente una 
frase/oración. La computadora debe mostrar un listado de todos los pares de palabras consecutivas 
en los cuales la primera palabra termina con la inicial de la segunda.
Ejemplo: "Debe estudiar y practicar en casa para aprobar vectores".*/

void buscarPares(char frase[]);

#define MAX 1000

int main()
{
    char frase[MAX];

    printf("Ingrese una frase: ");
    fgets(frase, MAX, stdin);  // Leer la frase

    buscarPares(frase);





    return 0;
}

void buscarPares(char frase[]) {
    char *palabra1, *palabra2, *separador = " \n";
    char fraseCopia[MAX];

    // Crear una copia de la frase original para usar en strtok
    strcpy(fraseCopia, frase);

    palabra1 = strtok(fraseCopia, separador);

    while (palabra1 != NULL) {
        palabra2 = strtok(NULL, separador);  // Obtener la siguiente palabra

        if (palabra2 != NULL) {
            int len1 = strlen(palabra1);
            char ultimaLetra = tolower(palabra1[len1 - 1]);
            char primeraLetra = tolower(palabra2[0]);

            if (ultimaLetra == primeraLetra) {
                printf("\"%s %s\"\n", palabra1, palabra2);
            }
        }
        palabra1 = palabra2;  // Avanzar a la siguiente palabra
    }
}

