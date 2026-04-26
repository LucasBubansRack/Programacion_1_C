#include <stdio.h>

int main ()
{

/*Realizá un programa que permita al usuario ingresar la edad y el sueldo de cierto empleado. La
computadora muestra el monto del aporte al sindicato que se debe descontar del salario del
empleado, según el siguiente cuadro: */
int edad;
float sueldo, montoAporte, aporteFinal;


printf("Ingrese su edad y su sueldo: ");
scanf("%d %f", &edad, &sueldo);


if(edad <= 30){
    if(sueldo < 20000 && edad <= 30) {
        montoAporte = (sueldo*0.7)/100;
        aporteFinal = montoAporte+(montoAporte*30)/100;
    }   if(sueldo >= 20000 && sueldo <= 29999 && edad <= 30) {
            montoAporte = (sueldo*1.4)/100;
            aporteFinal = montoAporte+(montoAporte*30)/100;
        }   if(sueldo >= 30000 && sueldo <= 39999 && edad <= 30) {
                montoAporte = (sueldo*2.1)/100;
                aporteFinal = montoAporte+(montoAporte*30)/100;
            }   if(sueldo > 40000 && edad <= 30) {
                    montoAporte = (sueldo*2.8)/100;
                    aporteFinal = montoAporte+(montoAporte*30)/100;               
                }
printf("Segun el sindicato de descuento este queda en %.1f: ", aporteFinal); 

}else {
    if(sueldo < 20000) {
        montoAporte = (sueldo*0.7)/100;
    }   if(sueldo >= 20000 && sueldo <= 29999) {
            montoAporte = (sueldo*1.4)/100;
        }   if(sueldo >= 30000 && sueldo <= 39999) {
                 montoAporte = (sueldo*2.1)/100;
            }   if(sueldo > 40000) {
                    montoAporte = (sueldo*2.8)/100;    
                }
printf("Segun el sindicato de descuento este queda en %.1f: ", montoAporte);
}
    
return 0;
}