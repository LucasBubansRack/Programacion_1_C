#include <stdio.h>
#include <stdbool.h>

bool esPrimo(int numero) {
    // Los números menores que 2 no son primos
    if (numero < 2) {
        return false;
    }
    
    // Verificar si el número es divisible por algún número entre 2 y la raíz cuadrada de número
    for (int i = 2; i * i <= numero; i++) {
        if (numero % i == 0) {
            return false;
        }
    }
    
    return true;
}

int main() {
    int numero;

    // Pedir al usuario que ingrese un número
    printf("Ingresa un número: ");
    scanf("%d", &numero);

    // Llamar a la función esPrimo y mostrar el resultado
    if (esPrimo(numero)) {
        printf("%d es un número primo.\n", numero);
    } else {
        printf("%d no es un número primo.\n", numero);
    }

    return 0;
}
