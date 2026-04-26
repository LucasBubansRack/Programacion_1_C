#include "../Estructuras./utils_Master.h"

/* En un instituto existe la materia "Lengua extranjera", donde los alumnos tienen la posibilidad de 
elegir cursar un idioma entre las posibilidades existentes. Realizá un programa que permita 
ingresar, por cada alumno (como máximo 10): 
▪ Su apellido. 
▪ Su edad (Entero entre 14 y 18). 
▪ Un caracter que represente la inicial del idioma elegido (validar): 
[I]nglés 
[F]rancés      
[P]ortugués              
[A]lemán 
Por cada alumno cargado se debe preguntar si se desea seguir ingresando otro, de la forma "¿Desea 
ingresar otro alumno? [S/N]". Al finalizar la carga, debe mostrar el porcentaje de alumnos que 
eligió cada idioma, junto a su promedio de edad. */

#define CANT_ALUMNOS 10

typedef struct
{
    cadena Apellido;
    int Edad;
    char Idioma;
} alumnos;

int cargarDatos(alumnos ingreso[CANT_ALUMNOS]);
void porcentajeAlumnos(alumnos ingreso[CANT_ALUMNOS], int i);

int main()
{
    alumnos ingreso[CANT_ALUMNOS];

    int i = cargarDatos(ingreso);
    porcentajeAlumnos(ingreso, i);

    return 0;
}

int cargarDatos(alumnos ingreso[CANT_ALUMNOS]){
    char seguir = ' ';
    int i = 0;

    printf("[%d]_Ingrese el apellido: ", i+1); scanf("%s", ingreso[i].Apellido);
    ingreso[i].Edad = leerEnteroEntre(14, 18, "Ingrese la edad (entre 14 y 18): ");
    ingreso[i].Idioma = leer4Caracter('I', 'F', 'P', 'A', "Ingrese el idioma (I, F, P o A)");
    printf("Desea ingresar otro alumno? [S/N]: "); scanf(" %c", &seguir);
    seguir = toupper(seguir);
    while (seguir == 'S' && i < CANT_ALUMNOS - 1){
        i++;
        printf("[%d]_Ingrese el apellido: ", i+1); scanf("%s", ingreso[i].Apellido);
        ingreso[i].Edad = leerEnteroEntre(14, 18, "Ingrese la edad (entre 14 y 18): ");
        ingreso[i].Idioma = leer4Caracter('I', 'F', 'P', 'A', "Ingrese el idioma (I, F, P o A)");
        printf("Desea ingresar otro alumno? [S/N]: "); scanf(" %c", &seguir);
        seguir = toupper(seguir);
    }if (seguir == 'N' || i == CANT_ALUMNOS - 1){
        printf("\nCarga finalizada.\n");
    }
    
    return i+1;
}

void porcentajeAlumnos(alumnos ingreso[CANT_ALUMNOS], int i){
    int cantI = 0, cantF = 0, cantP = 0, cantA = 0;
    float promedioEdad = 0;

    for (int j = 0; j < i; j++){
        switch (ingreso[j].Idioma){
        case 'I':
            cantI++; break;
        case 'F':
            cantF++; break;
        case 'P':
            cantP++; break;
        case 'A':
            cantA++; break;
        default:
            break;
        }
        promedioEdad += ingreso[j].Edad;
    }
    promedioEdad = promedioEdad / i;
    printf("\nPorcentaje de alumnos por idioma:\n");
    printf("Ingles: %.2f%%\n", (float)(cantI * 100) / i);
    printf("Frances: %.2f%%\n", (float)(cantF * 100) / i);
    printf("Portugues: %.2f%%\n", (float)(cantP * 100) / i);
    printf("Aleman: %.2f%%\n", (float)(cantA * 100) / i);
    printf("Promedio de edad: %.2f\n", promedioEdad);
}