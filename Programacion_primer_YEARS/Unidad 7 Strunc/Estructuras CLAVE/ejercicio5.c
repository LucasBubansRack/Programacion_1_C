#include "../Estructuras./utils_Master.h"

/*Una inmobiliaria posee registrados inmuebles con la siguiente información: 
▪ Barrio 
▪ Nº de ambientes. 
▪ Precio 
Realizá un programa que permita ingresar por consola un barrio, una cantidad de ambientes mínima 
y el precio máximo que el cliente esté dispuesto a pagar. La computadora debe listar todos los 
inmuebles que cumplen con tales condiciones. */

#define CANT_INMUEBLES 14 // NO MODIFICAR

// Definir el/los structs
typedef struct {
    cadena Barrio;
    int NumAmbientes;
    float Precio;
} Inmueble;

// Definir prototipos de las funciones
void inmueblesQueCumplen(Inmueble inmuebles[CANT_INMUEBLES], cadena barrio, int minAmbientes, float maxPrecio);

int main () {
    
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
    cadena barrio;
    int minAmbientes;
    float maxPrecio;

    printf("Ingrese el barrio: "); scanf("%s", barrio);
    minAmbientes = leerEnteroEntre(1, 4, "Ingrese la cantidad minima de ambientes (entre 1 y 4)");
    printf("Ingrese el precio maximo: "); scanf("%f", &maxPrecio);
    printf("\nInmuebles que cumplen con las condiciones:\n");
    inmueblesQueCumplen(inmuebles, barrio, minAmbientes, maxPrecio);

    return 0;
}

// Definir implementaciones de las funciones

void inmueblesQueCumplen(Inmueble inmuebles[CANT_INMUEBLES], cadena barrio, int minAmbientes, float maxPrecio){
    for (int i = 0; i < CANT_INMUEBLES; i++){
        if (strcmp(inmuebles[i].Barrio, barrio) == 0 && inmuebles[i].NumAmbientes >= minAmbientes && inmuebles[i].Precio <= maxPrecio){
            printf("Barrio: %s | Ambientes: %d | Precio: %.2f\n", inmuebles[i].Barrio, inmuebles[i].NumAmbientes, inmuebles[i].Precio);
        }
    }
}
