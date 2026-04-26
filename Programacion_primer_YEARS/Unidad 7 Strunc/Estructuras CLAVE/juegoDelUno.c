/*
Realizá un programa que permita, dado un mazo de cartas del famoso juego "Uno" (cada una con su
color y su número) sin tener en cuenta las figuras y estando dispuestas en forma de matriz, conocer
si el mazo está ordenado o no, de acuerdo a la siguiente imagen:
▪ Las cartas deben ser autogeneradas por el programa. El usuario no interviene. Se sugiere
probar la función con el mazo ordenado y luego desordenado, para testear ambos resultados.
*/
#include "./utils_Master.h"

#define CANT_COLORES 4
#define CANT_VALORES 10
#define CANT_CARTAS (CANT_COLORES * CANT_VALORES)

typedef struct{
    cadena color; 
    int valor;
} Carta;

void crearBarajaGenerica(Carta baraja[CANT_COLORES][CANT_VALORES], cadena colores[CANT_COLORES]);
void mostrarMatrizDeCartas(Carta baraja[CANT_COLORES][CANT_VALORES]);
void mezclarMatriz(Carta baraja[CANT_COLORES][CANT_VALORES]);

int main(){
    cadena coloresUNO[CANT_COLORES] = {{"Ro"}, {"Am"}, {"Ve"}, {"Az"}};
    Carta baraja[CANT_COLORES][CANT_VALORES];
    crearBarajaGenerica(baraja, coloresUNO);
    mostrarMatrizDeCartas(baraja);

    mezclarMatriz(baraja);
    printf("\n\n");
    printf("MATRIZ MEZCLADA:\n");
    mostrarMatrizDeCartas(baraja);

    return 0;
}

void crearBarajaGenerica(Carta baraja[CANT_COLORES][CANT_VALORES], cadena colores[CANT_COLORES]) {
    for (int i = 0; i < CANT_COLORES; i++) {
        for (int v = 0; v < CANT_VALORES; v++) {
            strcpy(baraja[i][v].color, colores[i]);
            baraja[i][v].valor = v;
        }
    }
}

void mostrarMatrizDeCartas(Carta baraja[CANT_COLORES][CANT_VALORES]) {
    for (int i = 0; i < CANT_COLORES; i++) {
        for (int j = 0; j < CANT_VALORES; j++) {
            printf("%d_%s ", baraja[i][j].valor, baraja[i][j].color);
        }
        printf("\n\n");
    }
}

void mezclarMatriz(Carta baraja[CANT_COLORES][CANT_VALORES]) {
    srand(time(NULL));
    for (int i = 0; i < CANT_COLORES; i++) {
        for (int j = 0; j < CANT_VALORES; j++) {
            int filaAleatoria = rand() % CANT_COLORES;
            int columAleatoria = rand() % CANT_VALORES;

            // Intercambio
            Carta temp = baraja[i][j];
            baraja[i][j] = baraja[filaAleatoria][columAleatoria];
            baraja[filaAleatoria][columAleatoria] = temp;
        }
    }
}

