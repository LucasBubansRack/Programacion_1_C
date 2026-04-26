#include <stdio.h>

int esPrimo(int numero) {

    int primo;
    if (numero < 2)
    {
        return primo = 0;
    }
    
    for (int i = 2; i < numero; i++)
    {
        primo = i*i;
        if (numero % i == 0)
        {
            return primo = 0;
        }
    }
    return primo;

}

int main()
{

    int numero, primo;

    printf("Ingrese un numero entero: ");
    scanf("%d", &numero);

    primo = esPrimo(numero);

    if (primo)
    {
        printf("El %d es primo", numero);
    }else
    {
        printf("El %d no es primo", numero);
    }
    
    
    
    return 0;
}
