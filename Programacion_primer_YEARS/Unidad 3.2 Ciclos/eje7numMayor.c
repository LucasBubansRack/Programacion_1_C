#include <stdio.h>

/*Realizá un programa que permita al usuario ingresar un número entero cant. Acto seguido, que
permita ingresar cant números enteros. La computadora debe mostrar cuál fue el mayor número y
en qué posición apareció.*/

int main()
{
    int canNum, numero, mayor, posicion;

    //Primero le pido que ingrese la cantidad de numeros a ingresar.

    printf("Cuantos numero va a ingresar: ");
    scanf("%d", &canNum);
    
    //Aca le pido el primer N° y le establesco como mayor para 
    //que me quede mas facil en el for y ya tener uno de los valores definido como mayor en la posicion 1.

    printf("Ingresa el 1: ");
    scanf("%d", &mayor);
    posicion = 1;


    for (int i = 2; i <= canNum; i++)
    {
        printf("Ingrese el %d: ", i);
        scanf("%d", &numero);

        //Aca pregunto si el segundo numero ingresado es mayor al primero (MAYOR),
        //entra en el "if", e intercambia los valores para ordenarlos de mayor y le establesco la posicion.

        if (numero > mayor)
        {
            mayor = numero;
            posicion = i;
        }
    }
    
    //Aca imprimo el mensaje de el N° mayor y en que posicion se encuentra.

    printf("El numero mayor es: %d\n", mayor);
    printf("Este se encuentra en la posicion: %d", posicion);

    return 0;
}
