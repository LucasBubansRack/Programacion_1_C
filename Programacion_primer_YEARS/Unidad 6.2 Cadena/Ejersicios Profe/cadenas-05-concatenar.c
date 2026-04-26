#include "utils_Master.h" // Ajustar de acuerdo a tu disposición de carpetas

/*
    Las funciones para manipular cadenas están declaradas en la cabecera '<string.h>'
    Aquí no hace falta poner '#include <string.h>' porque tal declaración ya está dentro
    de la librería 'utils.h' (al igual que '#include <stdio.h>')
*/

void prueba1();
void prueba2();
void prueba3();
void prueba4();

int main() {
    /*
        En lenguajes de alto nivel, concatenar cadenas es fácil:
        print("Hola", "Mundo")
        print("Hola" + "Mundo")

        En C, hay que usar una función
    */

    /* 
        La función 'strcat(...)' (STRing ConcAT) permite unir el inicio de una cadena
        con el final de otra, por referencia.

        Prestá atención a los parámetros:
            char* strcat(char* dest (ACA PUEDO MADAR LA CADENA COMO REFERENSIA), const char* src)
            
        dest: Puntero a la cadena de destino, lo suficientemente grande como para contener la cadena resultante concatenada.
        src: Puntero a la cadena que se concatenará con la de destino.

        Esta función retorna el mismo puntero que el parámetro 'dest'.
    */

    //prueba1();
    //prueba2();
    prueba3();

    return 0;
}

void prueba1() {
    cadena saludo = "Hola";
    printf("saludo: %s\n", saludo);
    // Aca le agrego CARLOS a saludo
    strcat(saludo, " Carlos");
    printf("saludo: %s\n", saludo);
}

void prueba2() {
    cadena cad1 = "Hola";
    cadena cad2 = " Mundo";
    printf("cad1: %s\n", cad1);
    printf("cad2: %s\n", cad2);
    strcat(cad1, cad2);
    printf("cad1: %s\n", cad1);
    // Con solo imprimir el primer parametro(cad1), 
    // ya muestra las cadenas concatenadas
    printf("cad2: %s\n", cad2);
}

void prueba3() {
    cadena cadResult = "\0";
    cadena cad1 = "Hola";
    cadena cad2 = " Mundo";
    strcat(cadResult, cad1);
    strcat(cadResult, cad2);
    printf("cadResult: %s\n", cadResult);
    printf("cad1: %s\n", cad1);
    printf("cad2: %s\n", cad2);
}

// Posible examen: Ingresar unas palabras ofensivas,
// y que C te lo filtre y solo muestra las palabras inofensivas...