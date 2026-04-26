#include <stdio.h>

int main()
{
    
    int n, m;
    int contador = 0;
    int multiplicacion = 0;


    printf("Ingrese un numero entero correspondiente a una multiplicacion: ");
    scanf("%d", &n);

    printf("Ingrese un numero entero para indicar hasta donde quiere llegar con la multiplicacion: ");
    scanf("%d", &m);

  
    while (contador < m) {

      contador = contador+1;
      multiplicacion = n*contador;

        printf("%d" " X " "%d" " = " "%d\n", n, contador, multiplicacion);

    }
    
    

    
    return 0;
}