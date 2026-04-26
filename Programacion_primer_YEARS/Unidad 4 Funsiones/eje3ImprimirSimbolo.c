#include <stdio.h>


char imprimirSimbolo(int  cantSimbolo, char simbolo) {

    for (int i = 1; i < cantSimbolo; i++)
    {
        for (char i = 1; i < simbolo; i++)
        {
            
        }
        
    }
    

    return simbolo;
}


/*imprimirSimbolo, que imprima por
consola n veces un caracter en la misma línea.
Tanto n como el caracter se reciben como
parámetro*/




int main()
{
    char simbolo, cantSimbolo;
    
    printf("Ingrese un simbolo: ");
    scanf("%c", &simbolo);

    printf("Ingrese cuantas veces quiere que le muestre el simbolo: ");
    scanf("%d", &cantSimbolo);

    printf("%c ", imprimirSimbolo(cantSimbolo, simbolo));

    return 0;
}
