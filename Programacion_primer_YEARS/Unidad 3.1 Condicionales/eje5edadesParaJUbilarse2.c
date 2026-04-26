#include <stdio.h>

int main()
{

    int edadHombre, edadMujer, edadFaltante;
    char F, M;
    char genero;

    printf("Ingrese su edad: ");
    scanf("%d", &edadHombre);

    //printf("Ingrese su genero: ");
    //fflush(stdin);
    //scanf("%s", &M);

edadFaltante = edadHombre - 65; 

if (genero == M) {
    
    if (edadHombre < 65) {
        edadFaltante = edadHombre - 65;
        printf("A usted le faltan %d años para jubilarse ", edadFaltante);
    }
    
}



    return 0;
}
