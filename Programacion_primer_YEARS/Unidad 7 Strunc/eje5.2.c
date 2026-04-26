#include "B:\UTN Programers\Programas en C\Todo lo de programacion\utils_Master.h"

/* Una inmobiliaria posee registrados inmuebles con la siguiente información:
▪ Barrio ▪ Nº de ambientes. ▪ Precio
Realizá un programa que permita ingresar por consola un barrio, una cantidad de ambientes mínima 
y el precio máximo que el cliente esté dispuesto a pagar. La computadora debe listar todos los 
inmuebles que cumplen con tales condiciones.*/

// Definir el/los structs
// Definir prototipos de las funciones

#define CANT_INMUEBLES 14 // NO MODIFICAR
#define MIN_HABITACIONES 1
#define MAX_HABITACIONES 4
#define VALOR_MIN 30000
#define VALOR_MAX 300000

typedef struct {
    cadena barrio;
    int cantAmbientes;
    int precio;
}Inmueble;

// Implementar las funciones
void preferenciaUsuario(Inmueble preferencia);
void resultadoDeBusqueda(Inmueble inmuebles[], Inmueble preferencia);

int main () {
    Inmueble preferencia;
    /* NO MODIFICAR LOS DATOS */
    Inmueble inmuebles[] = { {"Paternal", 3, 47000},
                            {"Flores", 2, 84000},
                            {"Flores", 4, 112000},
                            {"Caballito", 2, 115000},
                            {"Caballito", 1, 88000},
                            {"Flores", 4, 135400},
                            {"Almagro", 4, 127000},
                            {"Caballito", 1, 67000},
                            {"Floresta", 2, 66000},
                            {"Flores", 2, 71000},
                            {"Floresta", 2, 76000},
                            {"Flores", 3, 105500},
                            {"Floresta", 2, 79000},
                            {"Paternal", 3, 110000} };

    /* Desarrollar lo pedido... */
    preferenciaUsuario(preferencia);
    resultadoDeBusqueda(inmuebles, preferencia);
    return 0;
}

void preferenciaUsuario(Inmueble hogar) {
    leerCadena("Ingrese el nombre del barrio", hogar.barrio);
    fflush(stdin);
    hogar.cantAmbientes = leerEnteroEntre(MIN_HABITACIONES, MAX_HABITACIONES, "Ingrese la cantidad de ambientes");
    hogar.precio = leerEnteroEntre(VALOR_MIN, VALOR_MAX, "Ingrese el precio máximo deseado");
}

void resultadoDeBusqueda(Inmueble inmuebles[], Inmueble hogar) {
    int i;
    for (i = 0; i < CANT_INMUEBLES; i++)
    {
        if (strcmp(hogar.barrio, inmuebles[i].barrio) == 0 && (hogar.cantAmbientes <= inmuebles[i].cantAmbientes) && (hogar.precio >= inmuebles[i].precio))
        {
            printf("Barrio: %s - Ambientes: %d - Precio: %d\n", inmuebles[i].barrio, inmuebles[i].cantAmbientes, inmuebles[i].precio);
        }
    }
}

