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

    //prueba1();
    //prueba2();
    prueba3();
    //prueba4();    

    return 0;
}

void prueba1() {
    /*
        Al comparar cadenas usando el operador == obtendremos casi siempre 0 (falso),
        pues se están comparando lo que en verdad son las cadenas (punteros a char)
    */
    cadena unColor = "Naranja";
    if (unColor == "Naranja") {
        printf("El color es \"Naranja\"\n");
    } else {
        printf("El color NO es \"Naranja\"\n");
    }
}

void prueba2() {
    /*
        Al comparar cadenas usando el operador == obtendremos casi siempre 0 (falso),
        pues se están comparando lo que en verdad son las cadenas (punteros a char)
    */
    cadena colorDelUsuario;
    printf("Ingrese su color favorito: ");
    fflush(stdin);
    gets(colorDelUsuario);
    if (colorDelUsuario == "Naranja") {
        printf("El color es \"Naranja\"\n");
    } else {
        printf("El color NO es \"Naranja\"\n");
    }
}

void prueba3() {
    /*
        Para comparar cadenas necesitamos usar la función 'strcmp(...)' (STRing CoMPare) 
        Prestá atención al retorno:
            int strcmp(const char* str1, const char* str2)
            // strcmp: COMPARA DOS CADENAS. PUEDE USARSE TAMBIEN PARA ORDENAR EL ABECEDARIO... CON LA TABLA ASCII
        str1: Puntero a la primera cadena a comparar.
        str2: Puntero a la segunda cadena a comparar.

        Esta función retorna alguno de estos resultados:
            Un 0 si las cadenas son iguales
            Un valor negativo si str1 es menor que str2 (Aparece antes en el diccionario)
            Un valor positivo si str1 es mayor que str2 (Aparece después en el diccionario)
    */
    cadena colorDelUsuario;
    printf("Ingrese su color favorito: ");
    fflush(stdin);
    gets(colorDelUsuario);
    int resultado = strcmp(colorDelUsuario, "Naranja"); // Guardamos en una variable para no invocar 'strcmp' dos veces (más lento)
    resultado = strlwr(resultado);
    if ( resultado == 0 ) {
        printf("El color es \"Naranja\"\n");
    } else if (resultado < 0) {
        printf("El color \"%s\" va antes que \"Naranja\" en el diccionario\n", colorDelUsuario);
    } else {
        printf("El color \"%s\" va despues que \"Naranja\" en el diccionario\n", colorDelUsuario);
    }
}