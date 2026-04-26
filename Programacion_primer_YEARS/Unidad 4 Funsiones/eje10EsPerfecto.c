#include <stdio.h>

/*esNumeroPerfecto, que devuelva si un 
número entero dado como parámetro es o no 
perfecto*/

int esNumeroPerfecto(int numero) {

    int cont = 0;
    for (int i = 1; i < numero; i++)
    {
        if ((numero%i) == 0)
        {
            cont = cont+i;
            
       }
        
    }if (cont==numero)
    {
        return 1;
    }else {
        return 0;
    }
    
     
    return cont;

}


int main()
{
    
    int numero;

    printf("Ingrese un numero entero: ");
    scanf("%d", &numero);

    

    if(esNumeroPerfecto(numero))
            {
                printf("El %d es perfecto", numero);
            }else {
                printf("No es perfecto");
            }

    return 0;
}
