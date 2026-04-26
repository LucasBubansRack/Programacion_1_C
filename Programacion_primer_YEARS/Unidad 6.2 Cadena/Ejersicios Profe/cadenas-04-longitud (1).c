#include "utils_Master.h" // Ajustar de acuerdo a tu disposición de carpetas

/*
    Las funciones para manipular cadenas están declaradas en la cabecera '<string.h>'
    Aquí no hace falta poner '#include <string.h>' porque tal declaración ya está dentro
    de la librería 'utils.h' (al igual que '#include <stdio.h>')
*/

int main() {

    cadena unColor = "Naranja";

    /*
        El tipo de dato 'cadena' refiere a un vector de 50 chars, sin embargo, ese valor no representa la longitud que vemos en el código.
    */

    // La función 'strlen(...)' (STRing LENgth) retorna un entero que representa la longitud lógica de la cadena
    printf("strlen(unColor): %d\n", strlen(unColor));

    // Esto puede ser muy útil para poder recorrer una cadena con for o while sin 'pasarse de rosca'
    int cuantasLetras = strlen(unColor);
    printf("Dimension de la cadena: %d", cuantasLetras);
    for (int i = 0; i < cuantasLetras; i++) {
        printf("unColor[%d]: %c\n", i, unColor[i]);
    }

    return 0;
}

// Para descomponer una cadena le agrego los corchetes EJ: unColor[];