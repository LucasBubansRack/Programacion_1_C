#include "utils_Master.h"

/* 9) Creá la variable entera x en main con valor 10. Luego, pasala como argumento de la función
duplicar, la cual debés definir para recibir un valor entero y duplicar su valor por referencia.
Mostrá finalmente, en el main, el valor de x antes y después de la invocación de duplicar.*/

int main() {

    int x = 10;
    printf("X antes de duplicar = %d\n", x);

    duplicar(&x);
    printf("X despues de duplicar = %d", x);

    return 0;
}
