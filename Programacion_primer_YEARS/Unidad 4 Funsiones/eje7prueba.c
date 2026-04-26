#include <stdio.h>

/* (7) cantDivisores, que devuelva la cantidad 
de divisores que posea un número entero 
dado como parámetro*/

int cantDivisores(int numero) {
    int cont = 0;
    for (int i = 1; i <= numero; i++)
    {
        if ((numero%i) == 0)
        {
            cont = cont+1;
        }
        
    }
     
    return cont;
}
   /* (8) esPrimo, que devuelva si un número 
    entero dado como parámetro es o no primo*/ 

int esPrimo(int numero) { 
    
    if (cantDivisores(numero) == 2)
    {
        return 1;
    }else{
        return 0;
    }

}

    /* (9) mostrarNPrimos, que muestre por la
    consola, separados por comas, los primeros n
    números primos. El valor de n se recibe como 
    parámetro*/

void mostraNPrimos(int nPrimos) {

int cont = 1;

char comaOpunto = ',';
do
{
    
    if (esPrimo(cont)==1) {
    printf("%d%c ", cont, comaOpunto);
   cont = cont +1;
    }else{
        cont = cont +1;
        nPrimos+=1;
    }
    if (cont == nPrimos)
    {
        comaOpunto = '.';
    }
    
} while (cont <= nPrimos);


}


int main() {

    int numero, nPrimos;

    printf("Ingrese un numero entero: ");
    scanf("%d", &numero);

   
    printf("El %d tiene %d divisores\n", numero, cantDivisores(numero));

    if (esPrimo(numero))
    {
        printf("Y %d es primo\n", numero);
    }else {
        printf("Y el %d no es primo\n", numero);
    }
    
    //eje 9

    printf("Ingrese N numeros correspondientes a los primos que quiera ver: ");
    scanf("%d", &nPrimos);

    mostraNPrimos(nPrimos);

    return 0;
}