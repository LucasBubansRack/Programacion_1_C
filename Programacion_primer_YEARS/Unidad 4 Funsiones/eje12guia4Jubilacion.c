#include <stdio.h>

/*Realizá un programa que permita al usuario ingresar su edad (entre 1 y 120 años) y su género 
('F' o 'M'). La computadora debe indicar si la persona está o no en edad de jubilarse1*/

#define generoF = 'F';
#define generoM = 'M';

int edadJubilacion(int edad) { 

if (edad < 1 && edad > 120)
{
     do
    {
        printf("Vuelva a ingresar una edad valida entre [1, 120] años: ");
        scanf("%d", &edad);
    } while (edad < 1 && edad > 120);
    
}

}

char generoJubilado(char genero) {

    if ((genero != 'M') || (genero != 'F'))
    {
       do
       {
        printf("Vuelva a ingresar un genero valido: ");
       } while (genero != ('M' || 'F'));
       
    }
   
}



int main()
{

    int edad;
    char genero;

    printf("Ingrese su edad: ");
    scanf("%d", &edad);
    

    printf("Ingrese su genero: Varon 'M' o Mujer 'F': ");
    scanf("%c", &genero);
   
    //edadJubilacion(edad);

    generoJubilado(genero);

    if (generoJubilado(genero) == 'M')
    {
        if (edadJubilacion(edad))
        {
            printf("Usted ya puede jubilarce :()");
        }
        
    }else if (genero == 'F')
    {
        if (edadJubilacion(edad))
        {
            printf("Usted esta en condiciones de jubilarce :)");
        }
        
    }
    

    return 0;
}
