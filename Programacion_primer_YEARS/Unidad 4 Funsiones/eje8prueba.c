#include <stdio.h>

/*mostrarNPrimos, que muestre por la
consola, separados por comas, los primeros n
números primos. El valor de n se recibe como 
parámetro*/

void mostrarNPrimos(int nPrimos) {

    for (int i = 1; i < nPrimos; i++)
    {
        if (i%2 == 0)
    {
        printf("%d ,", i);

    }
    }

}



int main()
{
    int nPrimos;

    printf("Ingrese cuantos N primos quiere ver: ");
    scanf("%d", &nPrimos);

    mostrarNPrimos(nPrimos);


    return 0;
}
