#include "B:\UTN Programers\Programas en C\Todo lo de programacion\utils_Master.h"
#define CANT_INMUEBLES 14 // NO MODIFICAR
#define MIN_HABITACIONES 1
#define MAX_HABITACIONES 4
#define VALOR_MIN 30000
#define VALOR_MAX 300000

// Definir el/los structs

typedef struct {
    cadena barrio;
    int cantAmbientes;
    int precio;
} Inmueble;
/*
typedef struct {
    cadena pref_barrio;
    int pref_ambientes;
    int pref_precio;
} preferenciasUsuarios; 
*/
// Definir prototipos de las funciones
void preferenciasUsuarios(Inmueble* pinmuebles);
void opcionesDisponiblesSegunPreferencia(Inmueble inmuebles[], Inmueble preferUsuarios);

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
    Inmueble preferUsuarios;
    /* Desarrollar lo pedido... */
    preferenciasUsuarios(&preferUsuarios);
    opcionesDisponiblesSegunPreferencia(inmuebles, preferUsuarios);
    // Mostrar resultados
    //...

    return 0;
}

// Definir implementaciones de las funciones
void preferenciasUsuarios(Inmueble* ppreferUsuarios){
    leerCadena("Ingrese el Barrio que desee", ppreferUsuarios->barrio);
    ppreferUsuarios->cantAmbientes = leerEnteroEntre(MIN_HABITACIONES, MAX_HABITACIONES, "Ingrese el nr de ambientes que desee");
    ppreferUsuarios->precio = leerEnteroEntre(VALOR_MIN, VALOR_MAX, "Ingrese el precio que esta dispuesto a pagar");
}

void opcionesDisponiblesSegunPreferencia(Inmueble inmuebles[], Inmueble preferUsuarios){
    for(int i; i < CANT_INMUEBLES; i++){
        if(strcmp(inmuebles[i].barrio, preferUsuarios.barrio) == 0 && inmuebles[i].cantAmbientes >= preferUsuarios.cantAmbientes && inmuebles[i].precio <= preferUsuarios.precio){
            printf("Barrio: %s, Habientes: %d, Precio: %d\n", inmuebles[i].barrio, inmuebles[i].cantAmbientes, inmuebles[i].precio);
        }
    }
}