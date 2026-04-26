#include "../utils_Master.h"

#define TABLERO 8
#define CANT_PIEZAS 2

typedef struct
{
    int x;
    int y;
} Coordenada;

typedef struct
{
    char tipo;
    char color;
    Coordenada cordenada;
} Pieza;

void inicializarTablero(Pieza tablero[TABLERO][TABLERO]);
void mostrarTablero(Pieza tablero[TABLERO][TABLERO]);
void ingresarPiezasAlTablero(Pieza tablero[TABLERO][TABLERO], Pieza *tipoDama, Pieza *tipoRey);
void sacarJaques(Pieza tipoRey, Pieza tipoDama);

int main()
{
    Pieza tablero[TABLERO][TABLERO];
    Pieza tipoRey = {'R', 'N', {0, 0}};
    Pieza tipoDama = {'D', 'B', {0, 0}};
    //Pieza tipoPeon = {'P', '0', {0, 0}};

    inicializarTablero(tablero);
    mostrarTablero(tablero);
    ingresarPiezasAlTablero(tablero, &tipoDama, &tipoRey);
    mostrarTablero(tablero);
    sacarJaques(tipoRey, tipoDama);

    return 0;
}

void inicializarTablero(Pieza tablero[TABLERO][TABLERO]){
    for (int i = 0; i < TABLERO; i++)
    {
        for (int j = 0; j < TABLERO; j++)
        {
            tablero[i][j].tipo = '0';
            tablero[i][j].color = '0';
        }
    }
}

void mostrarTablero(Pieza tablero[TABLERO][TABLERO]){
    for (int i = 0; i < TABLERO; i++)
    {
        for (int j = 0; j < TABLERO; j++)
        {
            if (tablero[i][j].tipo == '0' || tablero[i][j].color == '0')
                printf("-- ");
            else
                printf("%c%c ", tablero[i][j].color, tablero[i][j].tipo);
        }
        printf("\n");
    }
}

void ingresarPiezasAlTablero(Pieza tablero[TABLERO][TABLERO], Pieza *tipoDama, Pieza *tipoRey){
    tipoDama->cordenada.y = leerEnteroEntre(1, TABLERO, "Ingrese la coordenada y para la Dama");
    tipoDama->cordenada.x = leerEnteroEntre(1, TABLERO, "Ingrese la coordenada x para la Dama");
    tablero[tipoDama->cordenada.y-1][tipoDama->cordenada.x-1] = *tipoDama;

    do
    {
        printf("\n");
        tipoRey->cordenada.y = leerEnteroEntre(1, TABLERO, "Ingrese la coordenada y para el Rey");
        tipoRey->cordenada.x = leerEnteroEntre(1, TABLERO, "Ingrese la coordenada x para el Rey");
    } while (tipoRey->cordenada.x == tipoDama->cordenada.x && tipoRey->cordenada.y == tipoDama->cordenada.y);
    tablero[tipoRey->cordenada.y-1][tipoRey->cordenada.x-1] = *tipoRey;
}

void sacarJaques(Pieza tipoRey, Pieza tipoDama){
    if ((tipoDama.cordenada.y == tipoRey.cordenada.y) || (tipoDama.cordenada.x == tipoRey.cordenada.x) || (abs(tipoDama.cordenada.y - tipoRey.cordenada.y) == abs(tipoDama.cordenada.x - tipoRey.cordenada.x)))
        printf("El rey esta en jaque\n");
    else
        printf("El rey no esta en jaque\n");
}


