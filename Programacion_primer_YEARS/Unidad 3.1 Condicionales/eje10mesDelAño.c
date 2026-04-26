#include <stdio.h>

/* Realizá un programa que permita al usuario ingresar un número entero entre 1 y 12. La
computadora debe mostrar por pantalla el nombre del mes del año que representa tal número. Si se
ingresa un número fuera de rango, debe mostrar un error.*/



int main (){
    
    int numeroMes;
    
    printf("Ingrese un numero entero de 1 a 12: ");
    scanf("%d", &numeroMes);
    
if(numeroMes >=1 && numeroMes <=12){
    switch(numeroMes){
        case 1:
            printf("Es mes de Enero");
            break;
        case 2:
            printf("El mes es Febrero");
            break;
        case 3:
            printf("El mes es Marzo");
            break;
        case 4:
            printf("El mes es Abril");
            break;
        case 5:
            printf("El mes es Mayo");
            break;
        case 6:
            printf("El mes es Junio");
            break;
        case 7:
            printf("El mes es Julio");
        case 8:
            printf("El mes es Agosto");
            break;
        case 9:
            printf("El mes es Septiembre");
            break;
        case 10:
            printf("El mes es Octubre");
            break;
        case 11:
            printf("El mes es Noviembre");
            break;
        case 12:
            printf("El mes es Diciembre");
            break;
        
    }}else{
            printf("El mes es incorrecto");
    }
    return 0;
}