#include "utils_Master.h"

#include <stdio.h>
#include <string.h>

void leerCadenaEntre(int longitudMinima, int longitudMaxima, const char *mensaje, char *destino) {
    int longitud;
    do {
        printf("%s", mensaje);
        if (fgets(destino, longitudMaxima + 1, stdin) == NULL) {
            fprintf(stderr, "Error al leer la entrada.\n");
            return;
        }

        // Eliminar el posible carácter de nueva línea al final
        longitud = strlen(destino);
        if (longitud > 0 && destino[longitud - 1] == '\n') {
            destino[longitud - 1] = '\0';
        }

        longitud = strlen(destino);
    } while (longitud < longitudMinima || longitud > longitudMaxima);
}

int main() {
    char mensajeGuardar[8];
    leerCadenaEntre(4, 8, "Ingrese su nombre", mensajeGuardar);
    printf("Hola, %s!", mensajeGuardar);


    return 0;
}
