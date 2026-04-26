#include <stdio.h>

     
    char letra;
    
    
    
 int main(){
     
    int decimal;
    char letra,letraM;
    
    printf("Ingrese una letra correspondiente a la numeracion Romana: ");
    scanf("%c", &letra);
    letraM=toupper(letra);
    
    switch(letraM){
        case 'I':
            decimal=1;
            break;
        case 'V':
            decimal=5;
            break;
        case 'X':
            decimal=10;
            break;
        case 'L':
            decimal=50;
          break;
        case 'C':
            decimal=100;
            break;
        case 'D':
            decimal=500;
            break;
        case 'M':
            decimal=1000;
            break;
    }
        printf("La letra %c es %d", letra, decimal);
    return 0;
 }  