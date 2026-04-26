#include <stdio.h>

int main()
{
    int num1, num2;

    printf("Ingrese un numero entero: ");
    scanf("%d", &num1);

    printf("Ingrese otro numero entero: ");
    scanf("%d", &num2);

if (num1 > num2)
{
    printf("El numero mayor es %d", num1);
}
    if (num2 > num1)
    {
        printf("El numero mayor es %d", num2);
    }
if(num1 == num2 || num2 == num1) {
    printf("Los numeros son iguales :)");
}
    return 0;
}
