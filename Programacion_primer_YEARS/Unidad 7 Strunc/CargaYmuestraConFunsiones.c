#include "B:\UTN Programers\Programas en C\Todo lo de programacion\utils_Master.h"

typedef struct
{
    int legajo;
    int edad;
}datos;

datos cargaDatos();
void mostrarDatos(datos alumno);


int main()
{
    datos alumno;

    alumno = cargaDatos();
    mostrarDatos(alumno);

    return 0;
}

datos cargaDatos() {
    datos aux;
    printf("Ingrese su legajo: ");
    scanf("%d", &aux.legajo);
    printf("Ingrese su edad: ");
    scanf("%d", &aux.edad);
    return aux;
}

void mostrarDatos(datos alumno) {
    printf("Legajo: %d\nEdad: %d", alumno.legajo, alumno.edad);
}