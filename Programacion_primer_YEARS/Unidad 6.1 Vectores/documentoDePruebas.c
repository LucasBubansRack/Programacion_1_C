#include "B:\utn programers\programas en c\todo lo de programacion\utils_master.h"

void palabrasCoinsidentes(char vector[]) {
    int dimension = strlen(vector);

    for (int i = 0; i < dimension; i++)
    {       
        while (vector[i] == ' ')
        {
            if (vector[i-1] == vector[i+1])
            {
                for (int j = 0; j < vector[i]; j++)
                {
                    printf("%c", vector[j]);
                    
                }
            }printf("\n");
            
        }
    }
}

int main()
{
    cadena vector;

    leerCadena("Ingrese una Frase/Orasion", vector);
    palabrasCoinsidentes(vector);

    return 0;
}
