#include "utils_Master.h"

// Buscar un valor espesifico en una posision de un vector...
int buscarlineal(int numeros[], int cant, int valorBuscado) {
    int i = cant-1;
    while (i >= 0 && numeros[i] != valorBuscado)
    {
        i--;
    }
    return i; // En quer pos esta? (-1 si no esta).
    // return i != -1 // Esta o no esta?.
}

void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    
// binary search
// Buscar la posision de un valor espesifico dentro de un vector,
// de manera binaria es mucho mas eficiente...

// o-Notation of Data Structures...(BUSCAR).

// Metodo SHELL para ordenar numeros...

// SWAP[i, k]... PARA INTERCAMBIAR.









    return 0;
}
