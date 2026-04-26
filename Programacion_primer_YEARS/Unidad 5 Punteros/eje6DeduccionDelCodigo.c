#include <stdio.h>

/*Ejecutá el siguiente código y deducí qué significa el **.
*/
int main() {

    int *p, a=1, b=8, **s;
    p=&a;
    b=*p+1;
    s=&p;
    printf("A=%d &A=%d\n\n",a,&a);
    printf("B=%d &B=%d\n\n",b,&b);
    printf("P=%d *P=%d &P=%d\n\n",p,*p,&p);
    printf("S=%d *S=%d &S=%d\n\n",s,*s,&s);

    *s=&b;
    printf("Se ejecuto *S=&B\ny ahora\n\n");
    printf("S=%d *S=%d &S=%d\n\n",s,*s,&s);

    **s=79;
    printf("A=%d &A=%d\n\n",a,&a);
    printf("B=%d &B=%d\n\n",b,&b);
    printf("P=%d *P=%d &P=%d\n\n",p,*p,&p);
    printf("\n");

    return 0;
}
