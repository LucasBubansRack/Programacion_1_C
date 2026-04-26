#include "Mi Library.h"
#include <stdio.h>

int main()
{
    //Declarar las variables enteras a con valor 10 y b con valor 20.
    int a = 10;
    int b = 20;

    //Declarar p y q como punteros a int.
    int* p;
    int* q; 

    //Asignar a p la dirección de a.
    p = &a;

    //Imprimí el valor de a y su dirección.
    printf("a Vale: %d\n", a);
    printf("La direccion de a es: %p\n", p);

    // Imprimí la dirección contenida en p, el valor al que apunta p y la dirección de p.
    printf("P contiene: %p\n", p);
    printf("P Apunta %p\n", *p);
    printf("La direccion de P es: %p", &p);

    //Asignar a q la dirección de a.
    q = &a;

    //Imprimí la dirección contenida en q, el valor al que apunta q y la dirección de q.
    printf("Q contiene: %p\n", q);
    printf("Q Apunta %p\n", *q);
    printf("La direccion de Q es: %p\n", &q);

    //Sumarle 1 a la variable a usando el puntero p.
    a = *p+1;
    printf("A sumado 1 es: %d\n", a);

    //Ejecutar nuevamente los puntos E) y G). "E) Imprimí la dirección contenida en p, el valor al que apunta p y la dirección de p."
                                            //"G) Imprimí la dirección contenida en q, el valor al que apunta q y la dirección de q."
    printf("Ejecutar nuevamente los puntos E) y G)\n");
    printf("Punto E\n");
    printf("P contiene: %p\n", p);
    printf("P Apunta %p\n", *p);
    printf("La direccion de P es: %p", &p);
    
    printf("Punto G\n");
    printf("Q contiene: %p\n", q);
    printf("Q Apunta %p\n", *q);
    printf("La direccion de Q es: %p\n", &q);

    printf("Consigna J\n");
    if (p == q) printf("P y Q contienen el mismo valor\n");
    else printf("P y Q contienen distinto valor\n");
    if (*p == *q) printf("Los contenidos apuntados desde P y Q son iguales\n");
    else printf("Los contenidos apuntados desde P y Q son distintos\n");

    //Asignar a q la dirección de b.
    q = &b;

    //Modificar b, mediante q, haciendo que valga 22.
    b = *q+2;

    //Ejecutar nuevamente el punto J)
    printf("Ejecutar nuevamente el punto J, Punto J\n");
    if (p == q) printf("P y Q contienen el mismo valor\n");
    else printf("P y Q contienen distinto valor\n");
    if (*p == *q) printf("Los contenidos apuntados desde P y Q son iguales\n");
    else printf("Los contenidos apuntados desde P y Q son distintos\n");

    //Ejecutar nuevamente los puntos I) "E) Imprimí la dirección contenida en p, el valor al que apunta p y la dirección de p."
                                        //"G) Imprimí la dirección contenida en q, el valor al que apunta q y la dirección de q."
    printf("Ejecutar nuevamente los puntos E) y G)\n");
    printf("Punto E\n");
    printf("P contiene: %p\n", p);
    printf("P Apunta %p\n", *p);
    printf("La direccion de P es: %p", &p);
    
    printf("Punto G\n");
    printf("Q contiene: %p\n", q);
    printf("Q Apunta %p\n", *q);
    printf("La direccion de Q es: %p\n", &q);

    return 0;
}