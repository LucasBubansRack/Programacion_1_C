#include <stdio.h>
#include <stdbool.h>
#include "esPar.h"

/*imprimirSimbolo, que imprima por 
consola n veces un caracter en la misma línea. 
Tanto n como el caracter se reciben como 
parámetro.
*/
typedef char cadena[50];

void imprimirSimbolo(int nNumero, char simbolo){


    cadena juan = "";
   
    for (int i = 0; i < nNumero; i++)
    {
        juan[i] = simbolo;
    }
   
   printf("Cadena: %s ", juan);
    
}

bool esPar(int numero) {

    float par = numero%2;

   return par == 0;
}


int main() {

    int nNumero;
    char simbolo;

    prueba_es_par("Ingrese un numero entero: ");

    printf("Ingrese un simbolo: \n");
    scanf("%c", &simbolo);

    printf("Ingrese un numero para N: \n");
    scanf("%d", &nNumero);

    imprimirSimbolo(nNumero, simbolo);

    return 0;
}
void prueba_es_par(cadena mensaje)
{
    int numero;

    printf(mensaje);
    scanf("%d", &numero);

    mostrar_es_par(numero);
}

void mostrar_es_par(int numero)
{
    if (esPar(numero))
    {
        printf("El numero %d es par", numero);
    }
    else
    {
        printf("El numero %d no es par", numero);
    }
}
