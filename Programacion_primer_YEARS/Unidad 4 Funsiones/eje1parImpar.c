#include <stdio.h>

typedef char* cadena;

int esMultiplo (int a, int b);
int sumDivisoresPropios(int num);
int esNumeroPerfecto(int num);
int leerEnteroPositivo(cadena mensaje);

int main () {
    int num;
    num = leerEnteroPositivo("Ingrese un numero entero positivo");
    
    if( esNumeroPerfecto(num) ) {
        printf("Es perfecto!\n");
    }
        
    return 0;
}

int leerEnteroPositivo(cadena mensaje) {
    int x;
    do {
        printf("%s: ", mensaje);
        scanf("%d", &x);
    } while (x <= 0);
    return x;
}

int esNumeroPerfecto(int num) {
    return sumDivisoresPropios(num) == num;
}

int sumDivisoresPropios(int num) {
    int acu = 1;
    for( int i = 2 ; i <= num / 2 ; i++ ){
        if( esMultiplo(num ,i) ){
            acu += i;
        }
    }
    return acu;
}

int esMultiplo (int a, int b) {
    return a % b == 0;
}

