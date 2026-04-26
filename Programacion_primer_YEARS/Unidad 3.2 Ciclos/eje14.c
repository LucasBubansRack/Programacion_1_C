#include <stdio.h>

//Realiza un programa que permita al usuario ingresar personas (para cada una, la inicial de su
//nombre y su edad). La carga termina cuando en la inicial del nombre de la persona se ingresa un
//asterisco ('*'). La computadora debe indicar quien es la persona mas joven.

int main()
{
    char inicialN, inicialJoven;
    int edad, edadMin;
    edadMin = 0;

do
{
    printf("Ingrese su edad: ");
    scanf("%d", &edad);
    edadMin = edad;
    
    printf("Ingrese la inicial de su nombre: ");
    fflush(stdin);
    scanf("%c", &inicialN);
    inicialN = toupper(inicialN);

    if (edadMin > edad)
    {
        edadMin = edad;
        inicialJoven = inicialN;
    }

} while (inicialN != '*');
  
    printf("El mas joven es %c con %d anos",inicialJoven, edadMin);

    return 0;
}
