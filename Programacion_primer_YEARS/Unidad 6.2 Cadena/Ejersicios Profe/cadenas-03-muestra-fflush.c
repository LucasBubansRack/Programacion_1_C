#include "../mis-libs/utils.h" // Ajustar de acuerdo a tu disposición de carpetas

int main() {
    cadena nombre;
    int edad;

    printf("Ingrese su edad: ");
    scanf("%d", &edad);
    printf("Tu edad es %d\n", edad);

    fflush(stdin); // Comentá esta línea a ver qué sucede

    printf("Ingrese su nombre: ");
    gets(nombre);
    printf("Hola %s, bienvenid@\n", nombre);

    /*
        Conclusion: Antes de leer con
        'gets(...)' se debe limpiar el buffer con 'fflush(stdin)'
    */

    return 0;
}
