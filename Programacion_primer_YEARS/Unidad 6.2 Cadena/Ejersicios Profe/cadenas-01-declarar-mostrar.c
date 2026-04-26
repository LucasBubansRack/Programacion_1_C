#include "utils_Master.h" // Ajustar de acuerdo a tu disposición de carpetas

/*
    En muchos lenguajes modernos es fácil trabajar con cadenas de caracteres (strings),
    pero porque nos ocultan lo que verdaderamente son: vectores (arrays) de caracteres (chars).
    En C, tenemos control directo sobre los elementos y, por ende, mayor cuidado y dificultad.
*/

int main() {
    // Las variables de tipo 'cadena' se declaran así (por ejemplo, para un apellido):
    char apellido[50]; // Comentá esta línea para que compile

    /* 
        Sin embargo, gracias a la declaración 'typedef char cadena[50];' en el archivo 'utils.h'
        ahora podemos declararlo más fácil así:
    */

    cadena apellido; // Se asemeja a declaraciones como 'int edad', 'float precio', etc...

    /*
    El número 50 entre corchetes representa el número de espacios reservados, para alojar cada caracter.
    Puede ser más o menos, pero recordá que la longitud de la cadena no puede superar tal valor.
    Un valor demasiado alto (ej: 1000) hará que desperdiciemos memoria en la mayoría de los casos.
    */

    /*
        Para definir una cadena literalmente en el código, usamos las comillas dobles, pero debemos
        declarar la variable en el momento:
    */
    cadena nombre = "Carlos"; // No conviene usar tildes ni eñes.

    /*
        Definir primero la variable como cadena y luego inicializarla no va a funcionar:
    
        cadena nombre2;
        nombre2 = "Carlos"; // error: assignment to expression with array type error
    */

    // EXPLICACIÓN BREVE: No es posible reasignar arrays con el operador '='.

    // Para mostrar una cadena usamos el comodín "%s" en la salida con printf():
    printf("El nombre es %s\n", nombre);

    // También podemos usar la función 'puts()' que además hace un salto de línea automático:
    puts("Renglon 1");
    puts(nombre);
    puts("Renglon 3");

    return 0;
}
