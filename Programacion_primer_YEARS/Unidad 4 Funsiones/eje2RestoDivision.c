#include <stdio.h>
#include <math.h>

/*obtenerResto, que devuelva el resto del
cociente entre dos números enteros dados
como parámetros (sin usar el operador %)*/


int restoDivision(int num1, int num2) {
    int cociente = num1 / num2;
    int resto = num1 - (cociente * num2);

    return resto;
}


int main()
{
    int num1, num2;
   

    printf("Ingrese un numero: ");
    scanf("%d", &num1);

    printf("Ingrese otro numero: ");
    scanf("%d", &num2);

    system("cls");

    printf("El resto de la division de %d con %d es %d", num1, num2, restoDivision(num1, num2));


    return 0;
}
