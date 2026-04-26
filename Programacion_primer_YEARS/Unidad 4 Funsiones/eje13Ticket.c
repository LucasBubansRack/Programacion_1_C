#include "Mi Library.h"

/*Realizá un programa que permita al usuario ingresar la cantidad de cierto producto y el precio 
unitario de dicho producto. Por cada carga debe preguntar si se desea seguir ingresando de la forma
"¿Deseás ingresar otro artículo? [S/N]". La carga de datos finaliza cuando el usuario lo 
determine. La computadora debe mostrar el monto total del ticket.
*/

int main()
{

    int cantProductos, precioProducto, montoTotal = 0;
    char respuestaUsuario;

    do
    {
        printf("Ingrese la cantidad de productos: ");
        scanf(" %d", &cantProductos);
        printf("Ingrese el precio del producto: ");
        scanf(" %d", &precioProducto);

        montoTotal += cantProductos*precioProducto;

        respuestaUsuario = confirmaUsuario("¿Deseás ingresar otro artículo? [S/N]: "); 
    } while (respuestaUsuario == 1);
    
    printf("El total del ticket es de: $%d", montoTotal);

    return 0;
}
