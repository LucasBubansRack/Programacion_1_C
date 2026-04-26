#include "../utils_Master.h"

// Definir el/los structs
typedef struct
{
    int idCamion;
    cadena idChofer;
    int kmsViaje;
} Viaje;

typedef struct
{
    cadena idChofer;
    cadena Apellido;
    double pagoPorEnvio;
} Chofer;

typedef struct
{
    int idCamion;
    double costoKmRecorrido;
} Camion;

// Definir prototipos de las funciones
void consumoCamionesPorViaje(Viaje viajes[], Camion camiones[], int gastosCamiones[]);
void calcularCostoTotal(int costoTotalViajes[], int gastosCamiones[], Viaje viajes[], Chofer choferes[]);
void mostrarCostoTotal(int costoTotalViajes[], Viaje viajes[]);
void ordenarCostosDescendente(int costoTotalViajes[], Viaje viajes[]);
void tablaChoferViajes(Chofer choferes[], Viaje viajes[]);

#define CANT_VIAJES 30 // NO MODIFICAR
#define CANT_CHOFERES 20 // NO MODIFICAR
#define CANT_CAMIONES 10 // NO MODIFICAR

/*A) El costo de cada viaje (honorarios de chofer + consumo del camión), ordenado descendente. 
B) Una tabla con la cantidad de viajes que realizó cada chofer con cada camión.*/

/*typedef struct
{
    int idCamion;
    cadena idChofer;
    int kmsViaje;
} Viaje;*/
int main () {

    /* NO MODIFICAR LOS DATOS */
    Viaje viajes[] = {
        { 4,"WXX985",2004 }, { 9,"UXH700",2214 }, { 7,"AVV824",2366 },
        { 1,"LUE057",2601 }, { 9,"FHC411",1042 }, { 9,"ZIS067",578 },
        { 5,"SJU748",2824 }, { 9,"FOZ271",934 }, { 2,"PII662",2973 },
        { 9,"UXG052",880 }, { 6,"OJF164",1802 }, { 8,"ISX968",1834 },
        { 7,"RMU200",2598 }, { 2,"QKN544",2859 }, { 7,"EMV731",3236 },
        { 3,"BLL673",1997 }, { 4,"RDM256",1576 }, { 3,"EIG162",2459 },
        { 7,"ZKY410",760 }, { 4,"AYJ650",2416 }, { 1,"FHC411",1720 },
        { 2,"ISX968",2565 }, { 4,"AYJ650",862 }, { 6,"ZIS067",1679 },
        { 3,"EMV731",2990 }, { 1,"FHC411",384 }, { 8,"UXH700",1822 },
        { 7,"RMU200",1293 }, { 1,"ZKY410",2388 }, { 3,"FOZ271",3471 }
    };

    Chofer choferes[] = {
        {"AVV824","Little",7166}, {"UXH700","Sampson",5563},
        {"WXX985","Flowers",9584}, {"LUE057","Oneal",9319},
        {"FHC411","French",5139}, {"ZIS067","David",7559},
        {"SJU748","Hewitt",5991}, {"FOZ271","Sanchez",6789},
        {"PII662","Tran",7463}, {"UXG052","Holcomb",6057},
        {"OJF164","Cleveland",5145}, {"ISX968","Barton",6749},
        {"RMU200","Gallegos",7121}, {"QKN544","Jackson",9254},
        {"EMV731","Sears",9825}, {"BLL673","Kramer",9894},
        {"RDM256","Young",5050}, {"EIG162","Zamora",6620},
        {"ZKY410","Harding",7065}, {"AYJ650","Jacobs",6559}
    };

    Camion camiones[] = {
        {0,18}, {1,15}, {2,28}, {3,32}, {4,24},
        {5,33}, {6,35}, {7,22}, {8,17}, {9,29}
    };

    /* Desarrollar lo pedido... */
    int gastosCamiones[CANT_VIAJES] = {0};
    consumoCamionesPorViaje(viajes, camiones, gastosCamiones);

    int costoTotalViajes[CANT_VIAJES] = {0};
    calcularCostoTotal(costoTotalViajes, gastosCamiones, viajes, choferes);
    printf("\nEl costo total de cada vije es:\n");
    ordenarCostosDescendente(costoTotalViajes, viajes);
    mostrarCostoTotal(costoTotalViajes, viajes);
    printf("\n");
    tablaChoferViajes(choferes, viajes);

    return 0;
}

// Definir implementaciones de las funciones
//El costo de cada viaje (honorarios de chofer + consumo del camión), ordenado descendente
void consumoCamionesPorViaje(Viaje viajes[], Camion camiones[], int gastosCamiones[]){
    for (int i = 0; i < CANT_VIAJES; i++){
        for (int j = 0; j < CANT_CAMIONES; j++){
            if (viajes[i].idCamion == camiones[j].idCamion)
                gastosCamiones[i] += (viajes[i].kmsViaje * camiones[j].costoKmRecorrido);
        }
    }
}

void calcularCostoTotal(int costoTotalViajes[], int gastosCamiones[], Viaje viajes[], Chofer choferes[]){
    for (int i = 0; i < CANT_VIAJES; i++){
        double pagoChofer = 0;
        for (int j = 0; j < CANT_CHOFERES; j++){
            if (strcmp(viajes[i].idChofer, choferes[j].idChofer) == 0)
                pagoChofer = choferes[j].pagoPorEnvio;
        }
        costoTotalViajes[i] =pagoChofer + gastosCamiones[i];
    }
}

void ordenarCostosDescendente(int costoTotalViajes[], Viaje viajes[]){
    Viaje auxViajes;
    int auxCostoTotal = 0;
    for (int  i = 0; i < CANT_VIAJES; i++){
        for (int j = 0; j < CANT_VIAJES; j++){
            if (costoTotalViajes[i] > costoTotalViajes[j]){
                auxCostoTotal = costoTotalViajes[i];
                costoTotalViajes[i] = costoTotalViajes[j];
                costoTotalViajes[j] = auxCostoTotal;

                auxViajes = viajes[i];
                viajes[i] = viajes[j];
                viajes[j] = auxViajes;
            }
        }
    }
}

void mostrarCostoTotal(int costoTotalViajes[], Viaje viajes[]){
    for (int i = 0; i < CANT_VIAJES; i++){
        printf("[Viaje %d, Camion %d]_Costo: %d\n", i+1, viajes[i].idCamion, costoTotalViajes[i]);
    }
}

//B) Una tabla con la cantidad de viajes que realizó cada chofer con cada camión.
void tablaChoferViajes(Chofer choferes[], Viaje viajes[]){
    printf("%-12s %-10s %-10s\n", "Chofer", "Camion", "Cant. Viajes");

    for (int i = 0; i < CANT_CHOFERES; i++){
        for (int c = 0; c < CANT_CAMIONES; c++){
            int contador = 0;
            for (int v = 0; v < CANT_VIAJES; v++){
                if (strcmp(choferes[i].idChofer, viajes[v].idChofer) == 0 &&
                    viajes[v].idCamion == c){
                    contador++;
                }
            }
            if (contador > 0){
                printf("%-15s %-10d %-10d\n", choferes[i].Apellido, c, contador);
            }
        }
    }
}
