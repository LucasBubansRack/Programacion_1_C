#include <stdio.h>

/*esMultiplo, que devuelva si un número 
entero es múltiplo de otro. Ambos son dados
como parámetros*/

int esMultiplo(int num1, int num2) {

    float result = num1%num2;

    return result == 0;
}



int main()
{

    int num1, num2;

    printf("Ingrese un numerador: ");
    scanf("%d", &num1);

    printf("Ingrese un denominador: ");
    scanf("%d", &num2);

    if (esMultiplo(num1, num2))
    {
        printf("El %d es multiplo por %d", num1, num2);
    }else {
        printf("El %d no es multiplo por %d", num1, num2);
    }
    
    
    return 0;
}
