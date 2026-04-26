#include "../Estructuras./utils_Master.h"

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
B) Los apellidos de los 3 empleados con peor sueldo. */

#define CANT_EMPLEADOS 2

typedef struct
{
    cadena Nombre;
    cadena Apellido;
    char Categoria;
    char Turno;
    int CantHoras;
} empleados;

void cargarDatos(empleados ingreso[CANT_EMPLEADOS]);
void mostrarDatosOrdenados(empleados ingreso[CANT_EMPLEADOS]);
void empleadosCategorias(empleados ingreso[CANT_EMPLEADOS]);
void calcularSueldos(empleados ingreso[CANT_EMPLEADOS], float sueldos[CANT_EMPLEADOS]);
void emplSuperanAlPromedio(empleados ingreso[CANT_EMPLEADOS], float sueldos[CANT_EMPLEADOS]);
void empleadosPeorSueldo(empleados ingreso[CANT_EMPLEADOS], float sueldos[CANT_EMPLEADOS]);

int main()
{
    empleados ingreso[CANT_EMPLEADOS];
    float sueldos[CANT_EMPLEADOS];

    cargarDatos(ingreso);
    mostrarDatosOrdenados(ingreso);
    empleadosCategorias(ingreso);
    calcularSueldos(ingreso, sueldos);
    emplSuperanAlPromedio(ingreso, sueldos);
    empleadosPeorSueldo(ingreso, sueldos);

    return 0;
}

void cargarDatos(empleados ingreso[CANT_EMPLEADOS]){
    for (int i = 0; i < CANT_EMPLEADOS; i++){
        printf("[%d]_Ingrese el nombre: ", i+1); scanf("%s", ingreso[i].Nombre);
        printf("Ingrese el apellido: "); scanf("%s", ingreso[i].Apellido);
        fflush(stdin);
        ingreso[i].Categoria = leer3Caracter('A', 'B', 'C', "Ingrese la categoria (A, B o C)");
        do{
            printf("Ingrese el turno (D o N): "); scanf("%c", &ingreso[i].Turno);
        } while (ingreso[i].Turno != 'D' && ingreso[i].Turno != 'N');
        ingreso[i].CantHoras = leerEnteroEntre(100, 225, "Ingrese la cantidad de horas trabajadas (entre 100 y 225): ");
    }
}

void mostrarDatosOrdenados(empleados ingreso[CANT_EMPLEADOS]){
    for (int i = 0; i < CANT_EMPLEADOS; i++){
        for (int j = i+1; j < CANT_EMPLEADOS; j++){
            if (strcmp(ingreso[i].Apellido, ingreso[j].Apellido) > 0){
                empleados aux = ingreso[i];
                ingreso[i] = ingreso[j];
                ingreso[j] = aux;
            }
        }
    }

    printf("\nEmpleados\n");
    for (int i = 0; i < CANT_EMPLEADOS; i++){
        printf("%s %s categoria %c\n", ingreso[i].Nombre, ingreso[i].Apellido, ingreso[i].Categoria);
    }
}

void empleadosCategorias(empleados ingreso[CANT_EMPLEADOS]){
    int catA = 0, catB = 0, catC = 0;

    for (int i = 0; i < CANT_EMPLEADOS; i++){
        switch (ingreso[i].Categoria){
        case 'A':
            catA++; break;
        case 'B':
            catB++; break;
        case 'C':
            catC++; break;
        default:
            break;
        }
    }
    printf("\nCantidad de empleados por categoria:\n");
    printf("Categoria A: %d\n", catA);
    printf("Categoria B: %d\n", catB);
    printf("Categoria C: %d\n", catC);
}

void calcularSueldos(empleados ingreso[CANT_EMPLEADOS], float sueldos[CANT_EMPLEADOS]){
    for (int i = 0; i < CANT_EMPLEADOS; i++){
        if (ingreso[i].Turno == 'D'){
            if (ingreso[i].CantHoras <= 187){
                sueldos[i] = ingreso[i].CantHoras * 205;
            } else {
                sueldos[i] = (187 * 205) + ((ingreso[i].CantHoras - 187) * (205 * 1.15));
            }
        }else if(ingreso[i].Turno == 'N'){
            if (ingreso[i].CantHoras <= 154){
                sueldos[i] = ingreso[i].CantHoras * 205;
            } else {
                sueldos[i] = (154 * 205) + ((ingreso[i].CantHoras - 154) * (205 * 1.15));
            }
        }
    }
}

void emplSuperanAlPromedio(empleados ingreso[CANT_EMPLEADOS], float sueldos[CANT_EMPLEADOS]){
    float sumaSueldos = 0, promedio = 0;

    for (int i = 0; i < CANT_EMPLEADOS; i++){
        sumaSueldos += sueldos[i];
    }
    promedio = sumaSueldos / CANT_EMPLEADOS;

    printf("\nEmpleados que superan el sueldo promedio (%.2f):\n", promedio);
    for (int i = 0; i < CANT_EMPLEADOS; i++){
        if (sueldos[i] > promedio){
            printf("%s con sueldo %.2f\n", ingreso[i].Apellido, sueldos[i]);
        }
    }
}

void empleadosPeorSueldo(empleados ingreso[CANT_EMPLEADOS], float sueldos[CANT_EMPLEADOS]){
    int indices[CANT_EMPLEADOS];
    for (int i = 0; i < CANT_EMPLEADOS; i++) {
        indices[i] = i;
    }

    // Ordenar los índices según los sueldos (método burbuja)
    for (int i = 0; i < CANT_EMPLEADOS - 1; i++) {
        for (int j = i + 1; j < CANT_EMPLEADOS; j++) {
            if (sueldos[indices[i]] > sueldos[indices[j]]) {
                int temp = indices[i];
                indices[i] = indices[j];
                indices[j] = temp;
            }
        }
    }

    printf("\nLos 3 empleados con peor sueldo son:\n");
    for (int i = 0; i < CANT_EMPLEADOS && i < 3; i++) {
        int idx = indices[i];
        printf("%s con sueldo %.2f\n", ingreso[idx].Apellido, sueldos[idx]);
    }
}
