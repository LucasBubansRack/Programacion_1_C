#include <stdio.h>

/*Realizá un programa que permita al usuario ingresar 5 edades. La computadora debe indicar
cuántas edades fueron valores impares mayores que 18*/

int main(){

    int edad;
    int i;
    int j=1;
    int temp = 0;

for (i= 0; i < 5; i++)
{
    printf("Ingrese la %i edad ",j);
    scanf("%d", &edad);
    j=j+1;
    if (edad > 18 && edad % 2 != 0) {

    temp += 1;
}
}



printf("La cantidad de edades impares mayores a 18 es de: %i", temp);

    return 0;
}