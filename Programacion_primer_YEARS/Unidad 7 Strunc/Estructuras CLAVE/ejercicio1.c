#include "utils_Master.h"

/*Una pyme necesita informatizar los datos de sus 6 empleados. Para ello te encomienda realizar 
un programa que permita ingresar, por cada uno de ellos: 
▪ Nombre 
▪ Apellido 
▪ Categoría ('A', 'B' o 'C') (validar) 
Luego, que muestre la siguiente información respecto a ellos: 
A) Listar los datos ordenados alfabéticamente por apellido. 
B) Informar la cantidad de empleados por cada categoría. */

#define CANT_EMPLEADOS 5

typedef struct
{
    cadena Nombre;
    cadena Apellido;
    char Categoria;
} empleados;

void cargarDatos(empleados ingreso[CANT_EMPLEADOS]);
void mostrarDatosOrdenados(empleados ingreso[CANT_EMPLEADOS]);
void empleadosCategorias(empleados ingreso[CANT_EMPLEADOS]);

int main()
{
    empleados ingreso[CANT_EMPLEADOS];

    cargarDatos(ingreso);
    mostrarDatosOrdenados(ingreso);
    empleadosCategorias(ingreso);

    return 0;
}

void cargarDatos(empleados ingreso[CANT_EMPLEADOS]){
    for (int i = 0; i < CANT_EMPLEADOS; i++)
    {
        printf("[%d]_Ingrese el nombre: ", i+1); scanf("%s", ingreso[i].Nombre);
        printf("Ingrese el apellido: "); scanf("%s", ingreso[i].Apellido);
        fflush(stdin);
        ingreso[i].Categoria = leer3Caracter('A', 'B', 'C', "Ingrese la categoria (A, B o C)");
    }
}

void mostrarDatosOrdenados(empleados ingreso[CANT_EMPLEADOS]){
    
    for (int i = 0; i < CANT_EMPLEADOS; i++){
        for (int j = i+1; j < CANT_EMPLEADOS; j++){
            if (strcmp(ingreso[i].Apellido, ingreso[j].Apellido) > 0){
                empleados aux = ingreso[i];
                ingreso[i] = ingreso[j];
                ingreso[j] = aux;
            }
        }
    }

    printf("\nEmpleados\n");
    for (int i = 0; i < CANT_EMPLEADOS; i++)
    {
        printf("%s %s categoria %c\n", ingreso[i].Nombre, ingreso[i].Apellido, ingreso[i].Categoria);
    }
}

void empleadosCategorias(empleados ingreso[CANT_EMPLEADOS]){
    int catA = 0, catB = 0, catC = 0;

    for (int i = 0; i < CANT_EMPLEADOS; i++)
    {
        switch (ingreso[i].Categoria)
        {
        case 'A':
            catA++; break;
        case 'B':
            catB++; break;
        case 'C':
            catC++; break;
        default:
            break;
        }
    }
    
    printf("\nCantidad de empleados por categoria:\n");
    printf("Categoria A: %d\n", catA);
    printf("Categoria B: %d\n", catB);
    printf("Categoria C: %d\n", catC);
}