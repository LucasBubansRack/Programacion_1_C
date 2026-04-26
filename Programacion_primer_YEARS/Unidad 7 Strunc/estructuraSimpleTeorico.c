#include "B:\UTN Programers\Programas en C\Todo lo de programacion\utils_Master.h"

typedef struct {
    int legajo;
    cadena nombre;
    int edad;
}datos;


int main()
{
    datos alumno; //= {9484765, "Lucas", 20};
    printf("Ingrese su N de legajo: ");
    scanf("%d", &alumno.legajo);
    printf("Ingrese su nombre: ");
    scanf("%s", &alumno.nombre);
    printf("Ingrese su edad: ");
    scanf("%d", &alumno.edad);

    printf("\nAlumno ingresado");
    printf("\nLegajo: %d \nAlumno: %s \nEdad: %d", alumno.legajo, alumno.nombre, alumno.edad);

    return 0;
}
