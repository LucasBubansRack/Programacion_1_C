#include "utils_Master.h" // Ajustar de acuerdo a tu disposición de carpetas

/*
    Las funciones para manipular cadenas están declaradas en la cabecera '<string.h>'
    Aquí no hace falta poner '#include <string.h>' porque tal declaración ya está dentro
    de la librería 'utils.h' (al igual que '#include <stdio.h>')
*/

int main() {
    /*
        En lenguajes de alto nivel, copiar cadenas es fácil:
        string saludo = "hola";
        string otroSaludo = saludo;

        En C, hay que usar una función
    */

    /* 
        La función 'strcpy(...)' (STRing CoPY) permite copiar una cadena referenciada por un puntero a otro.
        Prestá atención a los parámetros:
            char* strcpy(char* dest, const char* src)
            
        dest: Puntero a la cadena de destino, donde se va a copiar el contenido.
        src: Puntero a la cadena que se va a copiar al destino.

        Esta función retorna el mismo puntero que el parámetro 'dest'.
    */

    cadena saludo = "Hola";
    cadena copiaDeSaludo = "\0";
    printf("saludo: %s\n", saludo);
    printf("copiaDeSaludo: %s\n", copiaDeSaludo);
    strcpy(copiaDeSaludo, saludo);
    printf("saludo: %s\n", saludo);
    printf("copiaDeSaludo: %s\n", copiaDeSaludo);

    /* Esta función cobrará mucha más relevancia cuando se vean structs y archivos */

    return 0;
}