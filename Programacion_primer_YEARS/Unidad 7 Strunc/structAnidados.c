#include "..\utils_Master.h"

struct infoPersona
{
    char direccion[30];
    int numero;
    char ciudad[20];
    int codigo_postal;
};
struct empleado
{
    char nombre_empleado[20];
    struct infoPersona direcEmpleado; // TIRA EN EL STRUCT DE ARRIBA A BUSCAR DATOS...
    float salario;
};

int main()
{
    // DECLARACION DE LA VARIABLE "persona"...
    struct empleado persona;
    
    // CARGA DE DATOS...
    printf("Ingrese el nombre de la persona: ");
    gets(persona.nombre_empleado);
    printf("Ingrese la direccion de la persona: ");
    gets(persona.direcEmpleado.direccion);
    printf("En que ciudad se encuentra la persona: ");
    gets(persona.direcEmpleado.ciudad);
    printf("Ingrese el codigo postal de la ciudad: ");
    scanf("%d", &persona.direcEmpleado.codigo_postal);
    printf("Ingrese el salario de dicha persona: "),
    scanf("%f", &persona.salario);

    // MUESTRA DE DATOS...
    printf("\n%s\n", persona.nombre_empleado);
    printf("Vive en %s, ciudad %s, su codigo postal es %d\n", persona.direcEmpleado.direccion, persona.direcEmpleado.ciudad, persona.direcEmpleado.codigo_postal);
    printf("Tiene un salario de $ %.2f", persona.salario);

    return 0;
}
