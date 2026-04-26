#include "B:\UTN Programers\Programas en C\Todo lo de programacion\utils_Master.h"

/*Una pyme necesita informatizar los datos de sus 6 empleados. Para ello te encomienda realizar
un programa que permita ingresar, por cada uno de ellos:
▪ Nombre
▪ Apellido
▪ Categoría ('A', 'B' o 'C') (validar)
Luego, que muestre la siguiente información respecto a ellos:
A) Listar los datos ordenados alfabéticamente por apellido.
B) Informar la cantidad de empleados por cada categoría.*/

typedef struct{
    cadena nombre;
    cadena apellido;
    char categoria;
}datos;

#define CANT_EMPLEADOS 2
#define CANT_CATEGORIAS 3

void cargaEmpleados(datos empleados[CANT_EMPLEADOS]);
void mostrarEmpleados(datos empleados[CANT_EMPLEADOS]);
void ordenarAlfabeticamenteApellidos(datos empleados[CANT_EMPLEADOS]);
void cantPorCategoria(int cantPorCategoria[CANT_CATEGORIAS], datos empleados[CANT_EMPLEADOS]);
void mostrarCantPorCategoria(int cantPorCategoria[CANT_CATEGORIAS]);

int main()
{
    datos empleados[CANT_EMPLEADOS];

    cargaEmpleados(empleados);
    printf("\nANTES DE ORDENAR\n");
    mostrarEmpleados(empleados);
    ordenarAlfabeticamenteApellidos(empleados);
    printf("DESPUES DE ORDENAR\n");
    mostrarEmpleados(empleados);
    int cantPorCategorias[CANT_CATEGORIAS] = {0};
    cantPorCategoria(cantPorCategorias, empleados);
    mostrarCantPorCategoria(cantPorCategorias);
    
    return 0;
}

void cargaEmpleados(datos empleados[CANT_EMPLEADOS]) {
    int i;
    for (i = 0; i < CANT_EMPLEADOS; i++)
    {
        leerCadena("Ingrese su nombre", empleados[i].nombre);
        leerCadena("Ingrese su apellido", empleados[i].apellido);
        empleados[i].categoria = leer3Categoria('A', 'B', 'C', "Ingrese una categoria");
        fflush(stdin);
        printf("\n");
    }
}

void mostrarEmpleados(datos empleados[CANT_EMPLEADOS]) {
    int i;
    for (i = 0; i < CANT_EMPLEADOS; i++)
    {
        printf("{Nombre %s, ", empleados[i].nombre);
        printf("Apellido %s, ", empleados[i].apellido);
        printf("Categoria %c}\n\n", empleados[i].categoria);
    }
}

void ordenarAlfabeticamenteApellidos(datos empleados[CANT_EMPLEADOS]) {
    int i, j;
    datos aux;
    for (i = 0; i < CANT_EMPLEADOS - 1; i++) {
        for (j = 0; j < CANT_EMPLEADOS - i - 1; j++) {
            if (strcmp(empleados[j].apellido, empleados[j + 1].apellido) > 0) {
                aux = empleados[j];
                empleados[j] = empleados[j + 1];
                empleados[j + 1] = aux;
            }
        }
    }
}

void cantPorCategoria(int cantPorCategorias[CANT_CATEGORIAS], datos empleados[CANT_EMPLEADOS]) {
    int i;
    int diferensia = 65;
    for (i = 0; i < CANT_EMPLEADOS; i++)
    {
        int posAIncrementar = empleados[i].categoria - diferensia;
        cantPorCategorias[posAIncrementar]++;
    }
}

void mostrarCantPorCategoria(int cantPorCategoria[CANT_CATEGORIAS]) {
    for (int i = 0; i < CANT_CATEGORIAS; i++) {
        char categoria = i + 65;
        printf("Categoria %c: %d veces\n", categoria, cantPorCategoria[i]); 
    }
}
