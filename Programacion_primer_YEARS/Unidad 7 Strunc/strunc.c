#include "B:\UTN Programers\Programas en C\Todo lo de programacion\utils_Master.h"

// Definir el/los structs
typedef struct {
    cadena barrio;
    int cantAmbientes;
    int precio;
} Inmueble;
// Definir prototipos de las funciones
void pedirFiltros(Inmueble* pedirFiltros);


#define CANT_INMUEBLES 14 // NO MODIFICAR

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
    Inmueble filtros;

    pedirFiltros(&filtros);
    filtrarInmuebles(filtros, inmuebles);
    mostrarInmueblesFiltrados();
    return 0;
}

// Definir implementaciones de las funciones
void pedirFiltros(Inmueble* pedirFiltros) {
    pedirFiltros -> cantAmbientes = leerEnteroEntre(1, 6, "Cuantos ambientes minimo");
    pedirFiltros -> precio = leerEnteroEntre(20000, 300000000, "Cual es el precio maximo");
    leerCadena("Que barrio", pedirFiltros -> precio);
}

void filtrarInmuebles(Inmueble inm) {
    printf("{Barrio: %s, Ambientes: %d, Precio: %d}", inm.barrio, inm, inm.cantAmbientes, inm.precio);
}

void mostrarInmueblesFiltrados(Inmueble filtros, Inmueble elVectorDeInmuebles[CANT_INMUEBLES]) {
    for (int i = 0; i < CANT_INMUEBLES; i++){
        if (inmuebleCompatible(filtros, elVectorDeInmuebles[i]))
        {
            mostrarInmueble(elVectorDeInmuebles[i]);
        }  
    }
}

int inmuebleCompatible(Inmueble filtros, Inmueble inmueble) {
    cadena barrioCapitalizado;
    capitalize(filtros.barrio, barrioCapitalizado);
    return (inmueble.cantAmbientes >= filtros.cantAmbientes) && (inmueble.precio <= filtros.precio) && (strcmp(barrioCapitalizado, inmueble.barrio) == 0);
}

void capitalize(cadena unaCadena) {
    strlwr(unaCadena);
    capitalizada[0] = toupper(capitalizada[0]);
    return capitalizada;
}