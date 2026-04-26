#include <stdio.h>
#include <ctype.h>

/*esVocal, que devuelva si un caracter dado
como parametro es o no una letra vocal 
(contemplar mayusculas y minusculas).*/

char esVocal(char parametro) {

    parametro = toupper(parametro);
    if ((parametro == 'A') || (parametro == 'E') || (parametro == 'I') || (parametro == 'O') || (parametro == 'U'))
    {
        printf("La %c es una VOCAL", parametro);
    }else {
        printf("La %c no es una VOCAL", parametro);
    }
    return parametro;

}


int main()
{

    char parametro;

    printf("Ingrese una letra: ");
    scanf("%c", &parametro);

    esVocal(parametro);

    return 0;
}
