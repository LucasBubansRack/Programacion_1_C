#include <stdio.h>

/*Realizá un programa que permita al usuario ingresar tres números. La computadora debe
mostrarlos ordenados de menor a mayor*/

int main()
{
    float num1, num2, num3;

    printf("Porfavor ingrese un numero: ");
    scanf("%f", &num1);

    printf("Porfavor ingrese un segundo numero: ");
    scanf("%f", &num2);

    printf("Porfavor ingrese y un tercer numero: ");
    scanf("%f", &num3);

 //Para el primer numero:

if (num1 > num2 && num1 > num3 && num2>num3) {
    printf("Los N° ordenados de menor a mayor son: %.0f, %.0f, %.0f",num3, num2, num1);
    }else if (num1 > num2 && num1 > num3 && num3>num2) {
        printf("Los N° ordenados de menor a mayor son: %.0f, %.0f, %.0f",num2, num3, num1);

         //Para el segundo numero:

        }if (num2 > num1 && num2 > num3 && num1>num3) {
            printf("Los N° ordenados de menor a mayor son: %.0f, %.0f, %.0f",num3, num1, num2);
        }else if (num2 > num1 && num2 > num3 && num3>num1) {
                printf("Los N° ordenados de menor a mayor son: %.0f, %.0f, %.0f",num1, num3, num2);

            //Para el tercer numero:

            }if (num3 > num1 && num3 > num2 && num1>num2) {
                printf("Los N° ordenados de menor a mayor son: %.0f, %.0f, %.0f",num2, num1, num3);
            }else if (num3 > num1 && num3 > num2 && num2>num1) {
                printf("Los N° ordenados de menor a mayor son: %.0f, %.0f, %.0f",num1, num2, num3);
            }
    return 0;
}