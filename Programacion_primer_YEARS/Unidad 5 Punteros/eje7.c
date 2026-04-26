#include <stdio.h>

  /*Realizá un programa en C que resuelva cada una de las siguientes indicaciones:
A) Declará a y b como int. a debe valer 10 y b debe valer 20.
B) Declará c y d como char. c debe valer 'A' y d debe valer 'E'.
C) Declará p como puntero a int. Asignale la dirección de a.
D) Modificá el contenido de a usando p, asignando el valor 64.
E) Declará q como puntero a char. Asignale la dirección de c.
F) Modificá el contenido de c, asignándole el de d, usando q.
G) Imprimí los contenidos de p, &p, *p, q, &q, *q, a, b, c y d.
H) Asigná a q (previo casting) el valor de p.
I) Ejecutá nuevamente el punto G).
J) Sumale 2 a *p.
K) Ejecutá nuevamente el punto G).
L) Declará pp como puntero a puntero a int. Asignale la dirección de p.
M) Hacé que p apunte a b usando pp.
N) Imprimí los contenidos de p, *p, pp, *pp, **pp.*/

int main()
{
    int a = 10, b = 20; //A
    char c = 'A', d = 'E'; // B
    int* p = &a; //C
    *p = 64; // D
    printf("A vale %d\t", a);

    char* q = &c; // E
    *q = &d; // F
    c = *q; // F
    printf("C vale %d\t", c); // F
    
    printf("P=%d\n &p=%d *P=%p, q=%d &q=%d *q=%p, a=%d, b=%d, c=%c, d=%c", p, &p, *p, q, &q, *q, a, b, c, d); // G
    


    return 0;
}
