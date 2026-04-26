#include <stdio.h>

int main (){
    
    float lado1, lado2, lado3;
    
    printf("Ingrese el primer lado: ");
    scanf("%f", &lado1);
    printf("Ingrese el primer lado: ");
    scanf("%f", &lado2);
    printf("Ingrese el primer lado: ");
    scanf("%f", &lado3);
    
    
    if(lado1+lado2 > lado3 && lado1+lado3 > lado2 && lado3+lado2 > lado1){
        if(lado1==lado2 && lado1==lado3 && lado2==lado3){
            printf("Es un triangulo isoseles");
        }else if(lado1==lado2 && lado1==lado3 && lado2==lado3){
            printf("Es un triangulo equilatero");
        }else{
            printf("Es un triangulo escaleno");
        }
    }else{
        printf("No es un triangulo valido");
    }
    
    return 0;
}