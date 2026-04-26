
 #include <stdio.h>

int main()
{
    
    int anchoTerreno, largoTerreno;
    int valorMetro, valorTotal;
    int cantidadAlambre; 
    
    
    printf("Ingresa lo ancho del terreno: ");
    scanf("%d", &anchoTerreno);
    
    printf("Ingresa lo largo del terreno: ");
    scanf("%d", &largoTerreno);
    
    printf("Ingresa el valor del metro cuadrado de tierra: ");
    scanf("%d", &valorMetro);
    
    
    valorTotal = (anchoTerreno*largoTerreno)*valorMetro;
    
    cantidadAlambre = (anchoTerreno+largoTerreno)*6;
    
    printf("El valor total de la tierra es: %d\n", valorTotal);
    printf("La cantidad de alambre es: %dm", cantidadAlambre);
    
    

    return 0;
}
