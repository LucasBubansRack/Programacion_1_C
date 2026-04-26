#include <stdio.h>


int main() {
    
    int edad, i;
    int temp = 0;
    int j = 1;

   

    for (i = 0; i < 5; i++) {

    printf("Ingrese %i edades: ", j);
    scanf("%d", &edad);
    
    j=j+1;

if (edad > 18 && edad % 2 != 0) {

    temp += 1;

    }
}
    printf("Las edades impares mayores a 18 son: %i", temp);

    return 0;
}
