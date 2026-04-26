#include "utils_Master.h" // Ajustar de acuerdo a tu disposición de carpetas

/*
    En muchos lenguajes modernos es fácil trabajar con cadenas de caracteres (strings),
    pero porque nos ocultan lo que verdaderamente son: vectores (arrays) de caracteres (chars).
    En C, tenemos control directo sobre los elementos y, por ende, mayor cuidado y dificultad.
*/

void prueba1();
void prueba2();

int main() {

    //prueba1();
    //prueba2();

    return 0;
}

void prueba1() {
    // Para leer una cadena, podemos usar scanf() con el comodín "%s":
    cadena pais;
    printf("Ingrese un pais: ");
    scanf("%s", pais); // No va el &, porque una cadena ya es un puntero al primer elemento.
    // Probá ingresar "China", luego "Costa Rica"
    printf("El pais ingresado fue %s\n", pais);

    // EXPLICACIÓN BREVE: scanf() lee hasta que detecta un espacio
}

void prueba2() {
    // Para leer una cadena con espacios, podemos usar la función gets():
    cadena pais;
    printf("Ingrese un pais: ");
    gets(pais); // No va el &, porque una cadena ya es un puntero al primer elemento.
    // Probá con "China", luego con "Costa Rica"
    printf("El pais ingresado fue %s\n", pais);
}
