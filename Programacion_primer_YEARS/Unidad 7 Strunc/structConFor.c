#include "..\utils_Master.h"

typedef struct 
{
    int legajo;
    int edad;
}datos;

#define N 5

int main()
{
    datos alumnos[N];

    // INGRESO DE DATOS...
    for (int i = 0; i < N; i++)
    {
        printf("[%d]_Ingrese el legajo del alumno: ", i);
        scanf("%d", &alumnos[i].legajo);
        printf("[%d]_Ingrese la edad del alumno: ", i);
        scanf("%d", &alumnos[i].edad);
    }
    
    // MUESTRA DE DATOS...
    for (int i = 0; i < N; i++)
    {
        printf("\n[%d]_Legajo %d, edad %d4", i, alumnos[i].legajo, alumnos[i].edad);
    }
    
    return 0;
}
