#include "B:\UTN Programers\Programas en C\Todo lo de programacion\utils_Master.h"

/*Realizá un programa que permita validar una opción ingresada. La computadora preguntará al
usuario si desea continuar una operación de la forma "¿Deseás continuar? [S/N]". Se espera
que el usuario ingrese una 'S' o una 'N' (incluir las minúsculas). La opción debe ser tantas veces
ingresada como sean necesarias hasta que quede comprendida dentro de las posibilidades
esperadas. Realizá este ejercicio en dos versiones: con ciclo while y con ciclo do-while.*/
#define EDAD_MIN 18
#define EDAD_MAX 35


int main()
{

    char opcionUsuario;
    cadena nomUsuario;
    int contra = 0;

    opcionUsuario = confirmaUsuario("Deseas continuar [S/N]");

    if (opcionUsuario)
    {
        int year = 0;
        printf("Ahora podemos seguir con lo chido :()\n");
        sprintf(mensajeSprintf, "Ingrese su edad entre [%d y %d]", EDAD_MIN, EDAD_MAX);
        year = leerEnteroEntre(EDAD_MIN, EDAD_MAX, mensajeSprintf);
        leerCadena("Ingresa tu usuario <<CAMPEON>>", nomUsuario);
        fflush(stdout);
        contra = leerEnteroEntre(10000000, 99999999, "Ingresa tu contraseña");
        mostrarCadena(nomUsuario);
        printf("Tu contraseña es: %d", contra);

    }else
    {
        printf("Esta bien como quieras :(\n Nos vemos la proxima\n");
    }
    

    return 0;
}
