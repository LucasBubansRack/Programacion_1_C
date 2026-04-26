#include "Mi Library.h"

#define CANT_EDADES 6

void mostrarVectorDeEnteros(int vec[], int cant);

int main()
{
    //int vectorEdades[6];
    int edades;
    float prom = 0;
    int vectorEdades[CANT_EDADES] = {24, 21, 19, 18, 18, 21};
   // mostrarVectorDeEnteros(vectorEdades, CANT_EDADES);

   prom = calcularPromedio(edades, CANT_EDADES);

   // MOSTRAR MAYORES que el promedio
    mostrarValoresMayoresQue(edades, CANT_EDADES, prom);
    // MOSTRAR MAYORES DE EDADES
    mostrarValoresMayoresQue(edades, CANT_EDADES, 18);

    return 0;
}

void mostrarValoresMayoresQue(int vector[], int cant, int valor) {
    for (int i = 0; i < cant; i++)
    {
        if (vector[i] > valor)
        {
            printf("%d\n", vector[i]);
        }
        
    }
    
}

int sumatoria(int vector[], int cant) {
    int sumatoria = 0;
    for (int i = 0; i < cant; i++)
    {
        sumatoria += vector[i];
    }
    return sumatoria;
}

float promedio(int vector[, int cant]) {
    return sumatoria(vec, cant) / (float) cant;
}


void mostrarVectorDeEnteros(int vec[], int cant) {
    
    int vectorEdades[6];
    for (int i = 0; i < CANT_EDADES; i++)
    {
        printf("Pos %d es %d\n", i, vectorEdades[i]);
        
    }
    
}
 





 /*//int vectorEdades[6];
    int prom = 0;
    float edades[6];

    prom = calcularPromedio(edades);

    for (int i = 0; i < 5; i++)
    {
        if (edades[i] > prom)
        {
            printf("edad[%d]", i);
        }
        
    }*/