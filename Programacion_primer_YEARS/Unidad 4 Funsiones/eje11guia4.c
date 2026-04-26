#include <stdio.h>

/*Realizá un programa que permita al usuario ingresar el valor unitario de cierto artículo y la 
cantidad de artículos vendidos por un vendedor, del cual se sabe que gana un sueldo fijo de $14000 
más el 16% del monto total vendido. Con tales datos, la computadora debe calcular el monto a 
cobrar por el vendedor y mostrarlo*/

int totalEmpleado(int valorArticulo, int cantVendida, int sueldoFijo) {

    int totalVendido = (valorArticulo*cantVendida);
    totalVendido = (totalVendido*16)/100;
    totalVendido = totalVendido+sueldoFijo;
    
    return totalVendido;
}



int main()
{
    int valorArticulo, cantVendida, sueldoFijo;
    sueldoFijo = 14000;

    printf("Ingrese el valor del articulo: ");
    scanf("%d", &valorArticulo);

    printf("Ingresa la cantidad vendida: ");
    scanf("%d", &cantVendida);

    printf("El sueldo del vendedor es: $%d", totalEmpleado(valorArticulo, cantVendida, sueldoFijo));
   



    return 0;
}
