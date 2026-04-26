#include "utils_Master.h"

/*Un frigorífico dispone de los datos de sus clientes estructurada de esta forma: 
▪ Código de cliente 
▪ Apellido 
▪ País de origen 
Por otra parte, dispone del listado de pedidos pendientes, con la siguiente información: 
▪ Código de pedido 
▪ Código de cliente 
Realizá un programa que permita mostrar la siguiente información: 
▪ Costo del pedido 
A) Ingresar el nombre de un país por consola y obtener la recaudación total esperada. 
B) El apellido del cliente con mayor cantidad de pedidos realizados. */

// Definir el/los structs
typedef struct
{
    cadena codCliente;
    cadena apellido;
    cadena pais;
}Cliente;

typedef struct
{
    cadena codPedido;
    cadena codCliente;
    int costoPedido;
}Pedido;

// Definir prototipos de las funciones
int recaudacionTotal(cadena paisUsuario, Cliente clientes[], Pedido pedidos[]);
void validacionIngresoDePais(cadena paisUsuario, Cliente clientes[]);
void cadenaMasRepetida(Pedido pedidos[], int vecCadenaRepetidas[], Cliente clientes[]);

#define CANT_CLIENTES 8 // NO MODIFICAR
#define CANT_PEDIDOS 15 // NO MODIFICAR

int main () {

    /* NO MODIFICAR LOS DATOS */
    Cliente clientes[] = {{"GGD354", "Barron", "Argentina"}, {"RXD479", "Ballard", "Uruguay"},
                        {"IRC985", "Mendez", "Chile"}, {"GXQ781", "Chan", "Argentina"},
                        {"NKB057", "Pace", "Uruguay"}, {"FAK494", "Huffman", "Chile"},
                        {"BPX098", "Dillon", "Uruguay"}, {"YVA670", "Costa", "Brasil"}};

    Pedido pedidos[] = { {"TTT852", "BPX098", 66684}, {"FSV513", "RXD479", 94296},
                            {"BKZ306", "FAK494", 23890}, {"ZBL377", "FAK494", 41158},
                            {"JYN372", "GGD354", 87395}, {"KMP974", "BPX098", 17920},
                            {"LZE481", "IRC985", 20090}, {"TPA966", "RXD479", 42577},
                            {"KXK787", "BPX098", 99345}, {"TTS710", "GGD354", 60177},
                            {"GHL919", "BPX098", 11362}, {"TDI943", "NKB057", 69534},
                            {"FBQ848", "GGD354", 16417}, {"RSU086", "NKB057", 34423},
                            {"CFU609", "BPX098", 93180}};
    /* Desarrollar lo pedido... */

    cadena paisUsuario;
    validacionIngresoDePais(paisUsuario, clientes);
    int recaudacionPorPais = recaudacionTotal(paisUsuario, clientes, pedidos);
    printf("\nEL total recaudado en %s es de $%d\n", paisUsuario, recaudacionPorPais);

    int vecCadenaRepetidas[CANT_CLIENTES] = {0};
    cadenaMasRepetida(pedidos, vecCadenaRepetidas, clientes);
    int max = numMaxVecEnteros(vecCadenaRepetidas, CANT_CLIENTES);
    printf("El cliente con mayor pedidos es %s con %d compras\n", clientes[max+1].apellido, max);

    return 0;
}
// Definir implementaciones de las funciones

void validacionIngresoDePais(cadena paisUsuario, Cliente clientes[]){
    int distinto;
    int intentos = 4;
    do{
        distinto = 0;
        printf("Ingrese un pais: "); gets(paisUsuario);
        for (int i = 0; i < CANT_CLIENTES; i++){
            if (strcmp(clientes[i].pais, paisUsuario) != 0)
                distinto++;
        }
        if (distinto == CANT_CLIENTES){
            intentos = intentos-1;
            if (intentos > 0)
                printf("[Intentos %d]_Error.Pais invalido, vuelva a intentarlo\n", intentos);
            else
                printf("Te quedaste sin intentos. Vuelva a intentarlo mas tarde\n");
        }
    } while ((distinto >= CANT_CLIENTES) && intentos > 0);
}

int recaudacionTotal(cadena paisUsuario, Cliente clientes[], Pedido pedidos[]){
    int cant = 0;
    for (int i = 0; i < CANT_CLIENTES; i++){
        if (strcmp(clientes[i].pais, paisUsuario) == 0){
            for (int j = 0; j < CANT_PEDIDOS; j++){
                if (strcmp(clientes[i].codCliente, pedidos[j].codCliente) == 0)
                    cant += pedidos[j].costoPedido;
            }
        }
    }
    return cant;
}

void cadenaMasRepetida(Pedido pedidos[], int vecCadenaRepetidas[], Cliente clientes[]){
    for (int i = 0; i < CANT_CLIENTES; i++){
        for (int j = 0; j < CANT_PEDIDOS; j++){
            if (strcmp(clientes[i].codCliente, pedidos[j].codCliente) == 0)
                vecCadenaRepetidas[i] += 1;
        }
    }
}