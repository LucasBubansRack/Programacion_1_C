#include "utils_Master.h" // Ajustar de acuerdo a tu disposición de carpetas

/*
    Las funciones para manipular cadenas están declaradas en la cabecera '<string.h>'
    Aquí no hace falta poner '#include <string.h>' porque tal declaración ya está dentro
    de la librería 'utils.h' (al igual que '#include <stdio.h>')
*/

void prueba1();
void prueba2();

int main() {
    /*
        La función 'strtok(...)' (STRing TOKen) permite 'partir' una cadena en 'pedazos' (tokens)
        a partir de un delimitador

        Prestá atención a los parámetros:
            char* strtok(char* str, const char* delim)
            
        str: Puntero a la cadena a 'partir' en tokens (CUIDADO: será modificada).
        delim: Puntero a la cadena que representa el delimitador (no sufrirá cambios).
        
        Esta función retorna el primer token encontrado en la cadena. Cuando no hay más tokens, retorna NULL.
    */

    //prueba1();
    prueba2();   

    /* Esta función cobrará mucha más relevancia cuando se vean structs y archivos */

    return 0;
}

void prueba1() {    
    cadena url = "http://sysacadweb.inspt.utn.edu.ar";
    cadena delimitador = ".";
    char* token; // Se declara como 'char*' para poder asignar con '=' el retorno de la función
    printf("url: %s\n", url);
    token = strtok(url, delimitador);
    // La primera ves hay que poner url en la funsion...
    while (token != NULL) { // Mientras el puntero al token actual no sea nulo
        printf( "token: %s\n", token);
        token = strtok(NULL, delimitador); // Siguiente token
        // La segunda ves le cambiamos por NULL...
    }
    printf("url: %s\n", url); // ¡Perdiste la url original!
}

void prueba2() {
    cadena url = "http://sysacadweb.inspt.utn.edu.ar";
    cadena delimitador = ".";
    cadena copia;
    char* token; // Aquí se irán guardando los tokens
    strcpy(copia, url); // Copiamos la url para no perderla.
    token = strtok(copia, delimitador);
    while (token != NULL) { // Mientras el puntero al token actual no sea nulo
        printf( "token: %s\n", token);
        token = strtok(NULL, delimitador); // Siguiente token
    }
    printf("url: %s\n", url); // Intacta ;)
}
