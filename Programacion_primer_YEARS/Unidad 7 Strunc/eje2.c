#include "B:\UTN Programers\Programas en C\Todo lo de programacion\utils_Master.h"

/*La misma pyme necesita calcular los salarios de sus empleados. Para ello te encomienda
actualizar el programa anterior, agregando la siguiente información para cada empleado:
▪ Turno en el cual trabajó (validar):
o 'D': Diurno.
o 'N': Nocturno.
▪ La cantidad de horas que trabajó en el mes. (Entero entre 100 y 225, validar).
Para el turno diurno se consideran horas simples hasta un tope de 187 horas mensuales y para el
turno nocturno hasta 154. Al excedente se las considera horas extraordinarias.
La empresa paga $205 por cada hora simple y un 15% adicional a dicho valor por cada hora extra.
El programa debe informar:
A) Los apellidos de los empleados cuyo sueldo supera al promedio.
B) Los apellidos de los 3 empleados con peor sueldo.*/

#define CANT_EMPLEADOS 6
#define CANT_CATEGORIAS 3
#define CANT_TURNO 2
#define MONTO_POR_HORA 205
#define PEORES_SUELDOS 3

typedef struct{
    cadena nombre;
    cadena apellido;
    char categoria;
    char turno;
    int horasTrabajadas;
    float sueldoMes;
}datos;

void cargaEmpleados(datos empleados[CANT_EMPLEADOS]);
void mostrarEmpleados(datos empleados[CANT_EMPLEADOS]);
void cantPorCategoria(int cantPorCategoria[CANT_CATEGORIAS], datos empleados[CANT_EMPLEADOS]);
void ordenarAlfabeticamenteApellidos(datos empleados[CANT_EMPLEADOS]);
void mostrarCantPorCategoria(int cantPorCategoria[CANT_CATEGORIAS]);
char leer3Caracter(char a, char b, char c, cadena mensaje);
char leer2Caracter(char a, char b, cadena mensaje);
float calcularPromedioPorEmpleados(datos empleados[CANT_EMPLEADOS]);
void losEmpleadosConMejoresSueldos(datos empleados[CANT_EMPLEADOS]);
void los3EmpleadosConPeoresSueldos(datos empleados[CANT_EMPLEADOS]);

int main()
{
    datos empleados[CANT_EMPLEADOS];
    cargaEmpleados(empleados);
    printf("\nANTES DE ORDENAR\n");
    mostrarEmpleados(empleados);
    ordenarAlfabeticamenteApellidos(empleados);
    printf("DESPUES DE ORDENAR\n");
    mostrarEmpleados(empleados);
    int cantPorCategorias[CANT_CATEGORIAS] = {0};
    cantPorCategoria(cantPorCategorias, empleados);
    mostrarCantPorCategoria(cantPorCategorias);
    calcularPromedioPorEmpleados(empleados);
    losEmpleadosConMejoresSueldos(empleados);
    los3EmpleadosConPeoresSueldos(empleados);
    return 0;
}

void cargaEmpleados(datos empleados[CANT_EMPLEADOS]) {
    int i;
    for (i = 0; i < CANT_EMPLEADOS; i++)
    {
        leerCadena("Ingrese su nombre", empleados[i].nombre);
        leerCadena("Ingrese su apellido", empleados[i].apellido);
        fflush(stdin);
        empleados[i].categoria = leer3Caracter('A', 'B', 'C', "Ingrese una categoria");
        empleados[i].turno = leer2Caracter('D', 'N', "Ingrese en que turno trabaja");
        empleados[i].horasTrabajadas = leerEnteroEntre(100, 225, "Cant de horas trabajadas");
        fflush(stdin);
        printf("\n");
    }
}

void mostrarEmpleados(datos empleados[CANT_EMPLEADOS]) {
    int i;
    for (i = 0; i < CANT_EMPLEADOS; i++)
    {
        printf("{Nombre %s, ", empleados[i].nombre);
        printf("Apellido %s, ", empleados[i].apellido);
        printf("Categoria %c, ", empleados[i].categoria);
        printf("Turno %c, ", empleados[i].turno);
        printf("Horas trabajadas %d}\n", empleados[i].horasTrabajadas);
    }
}

void ordenarAlfabeticamenteApellidos(datos empleados[CANT_EMPLEADOS]) {
    int i, j;
    datos aux;
    for (i = 0; i < CANT_EMPLEADOS - 1; i++) {
        for (j = 0; j < CANT_EMPLEADOS - i - 1; j++) {
            if (strcmp(empleados[j].apellido, empleados[j + 1].apellido) > 0) {
                aux = empleados[j];
                empleados[j] = empleados[j + 1];
                empleados[j + 1] = aux;
            }
        }
    }
}

void cantPorCategoria(int cantPorCategorias[CANT_CATEGORIAS], datos empleados[CANT_EMPLEADOS]) {
    int i;
    int diferensia = 65;
    for (i = 0; i < CANT_EMPLEADOS; i++)
    {
        int posAIncrementar = empleados[i].categoria - diferensia;
        cantPorCategorias[posAIncrementar]++;
    }
}

void mostrarCantPorCategoria(int cantPorCategoria[CANT_CATEGORIAS]) {
    for (int i = 0; i < CANT_CATEGORIAS; i++) {
        char categoria = i + 65;
        printf("Categoria %c: %d veces\n", categoria, cantPorCategoria[i]); 
    }
}

char leer2Caracter(char a, char b, cadena mensaje) {
    char eleccionTurno;
    printf("%s: ", mensaje);
    fflush(stdin);
    scanf("%c", &eleccionTurno);
    eleccionTurno = toupper(eleccionTurno);
    while (eleccionTurno != a && eleccionTurno != b)
    {
        printf("Error. Ingrese un turno valido [D/N]: ");
        fflush(stdin);
        scanf("%c", &eleccionTurno);
        eleccionTurno = toupper(eleccionTurno);
    }
    return eleccionTurno;
}

/*Para el turno diurno se consideran horas simples hasta un tope de 187 horas mensuales y para el
turno nocturno hasta 154. Al excedente se las considera horas extraordinarias.
La empresa paga $205 por cada hora simple y un 15% adicional a dicho valor por cada hora extra.
El programa debe informar:
A) Los apellidos de los empleados cuyo sueldo supera al promedio.
B) Los apellidos de los 3 empleados con peor sueldo.*/

float calcularPromedioPorEmpleados(datos empleados[CANT_EMPLEADOS]) {
    int i,j;
    float suma = 0, promedio = 0;
    for (i = 0; i < CANT_EMPLEADOS; i++)
    {
        for (j = 0; j < CANT_TURNO; j++)
        {
            if (empleados[i].turno == 'D') {
                if (empleados[i].horasTrabajadas <= 187)
                {
                    empleados[i].sueldoMes = (empleados[i].horasTrabajadas * MONTO_POR_HORA);
                }else {
                    empleados[i].sueldoMes = (empleados[i].horasTrabajadas * MONTO_POR_HORA) + ((empleados[i].horasTrabajadas - 187)*30.75);
                }
            }else{
                if (empleados[i].horasTrabajadas <= 154)
                {
                    empleados[i].sueldoMes = empleados[i].horasTrabajadas * MONTO_POR_HORA;
                }else{
                    empleados[i].sueldoMes = (empleados[i].horasTrabajadas * MONTO_POR_HORA) + ((empleados[i].horasTrabajadas - 154)*30.75);
                }
            }
        }
        suma += empleados[i].sueldoMes;
    }
    return promedio = suma / CANT_EMPLEADOS;
}

void losEmpleadosConMejoresSueldos(datos empleados[CANT_EMPLEADOS]) {
    printf("\nEMPLEADOS QUE SUPERAN EL PROMEDIO:\n");
    for (int i = 0; i < CANT_EMPLEADOS; i++)
    {
        if (empleados[i].sueldoMes > calcularPromedioPorEmpleados(empleados))
        {
            printf("%s\n", empleados[i].apellido);
        }
    }
}

void los3EmpleadosConPeoresSueldos(datos empleados[CANT_EMPLEADOS]) {
    /*Ordeno los 3 empleados con peores sueldos el principio del vector de empleados
    asi me queda mas facil mostrarlo*/
    // Ordenamos los primeros 3 elementos para encontrar los 3 sueldos más bajos
    for (int i = 0; i < 3; i++) {
        for (int j = i + 1; j < CANT_EMPLEADOS; j++) { // Evitamos acceso fuera de rango
            if (empleados[i].sueldoMes > empleados[j].sueldoMes) {
                // Intercambiamos los empleados
                datos temp = empleados[i];
                empleados[i] = empleados[j];
                empleados[j] = temp;
            }
        }
    }
    printf("\nLOS 3 EMPLEADOS CON PEORES SUELDOS:\n");
    for (int i = 0; i < 3; i++) {
        printf("%s\n", empleados[i].apellido);
    }
}
// La los3EmpleadosConPeoresSueldos hay que arreglarla un detallito. Despues lo ago porwue ahora estoy reeee quemado...