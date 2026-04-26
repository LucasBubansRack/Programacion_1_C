#include "Mi Library.h"

/*Realizá un programa que permita al usuario ingresar los datos de cada uno de los 8 choferes de 
una empresa de viajes en ómnibus:
▪ Edad [25 a 40] ▪ Antigüedad [5 a 30] ▪ Turno ('M'|'T'|'N')
Todos los choferes obtendrán un bono de 500 dólares. Los que tengan una antigüedad superior a la 
mitad de su edad, cobrarán un 10% extra. Los del turno nocturno cobrarán otro 5% extra.
La computadora debe mostrar, de forma clara y ordenada:

        A) El monto total que la empresa paga en concepto de bono para todos sus choferes.
        B) En cuál turno los choferes son, en promedio, más jóvenes*/

#define edadMin 25
#define edadMax 40
#define antiguedadMin 5
#define antiguedadMax 30
#define turnoM 'M'
#define turnoT 'T'
#define turnoN 'N'

int main()
{
    
    int edadChoferes = 0, antigudadChoferes = 0;
    char turnoChoferes;
    char mensaje[100];
    float pago10Extra = 0, pagoNocturno = 0, pagoTotalBonos = 0;
    int edadChoferesM = 0, edadChoferesT = 0, edadChoferesN = 0, totalChoferes = 0, pagoTotalEmpresa = 500;
    char minPromedio;
    int choferM = 0, choferT = 0, choferN = 0;
    
    for (int chofer = 1; chofer <= 3; chofer++)
    {
        printf("Chofer %d\n", chofer);
        edadChoferes = leerEnteroEntre(edadMin, edadMax, "Ingrese su edad: ");
        antigudadChoferes = leerEnteroEntre(antiguedadMin, antiguedadMax, "Ingrese su antiguedad de trabajo: ");
        sprintf(mensaje, "Ingrese en que turno trabaja, [%c, %c, %c]", turnoM, turnoT, turnoN);
        turnoChoferes = leerTurnoEntre(turnoM, turnoT, turnoN, mensaje);

         // Punto B
        if (turnoChoferes == turnoM)
        {
            choferM++;
            edadChoferesM += edadChoferes;

        }if (turnoChoferes == turnoT)
        {
            choferT++;
            edadChoferesT += edadChoferes;

        }else if (turnoChoferes == turnoN)
        {
            choferN++;
            edadChoferesN += edadChoferes;
        }

        // Punto A:
        if (antigudadChoferes > (edadChoferes/2))
        {
            pago10Extra += (500*10)/100;
        }if (turnoChoferes == turnoN)
        {
            pagoNocturno += (500*5)/100;
        }

    }
    pagoTotalBonos = pago10Extra+pagoNocturno;
    totalChoferes = choferM+choferT+choferN;
    pagoTotalEmpresa = (pagoTotalEmpresa*totalChoferes)+pagoTotalBonos;
    edadChoferesM = edadChoferesM/choferM;
    edadChoferesT = edadChoferesT/choferT;
    edadChoferesN = edadChoferesN/choferN;
   
    if ((edadChoferesM < edadChoferesT) && (edadChoferesM < edadChoferesN))
    {
        minPromedio = 'M';
        
    }else if ((edadChoferesT < edadChoferesM) && (edadChoferesT < edadChoferesN))
    {
        minPromedio = 'T';
        
    }else if ((edadChoferesN < edadChoferesM) && (edadChoferesN < edadChoferesT))
    {
        minPromedio = 'N';
       
    }

    printf("El monto total que la empresa paga en concepto de bono para todos sus choferes es: $%.2f\n", pagoTotalBonos);
    printf("El turno con choferes mas jovenes es el de: %c", minPromedio);
    printf("\nPago total de la empresa a todos sus empleados: $%.2f", pagoTotalEmpresa);
    return 0;
}   