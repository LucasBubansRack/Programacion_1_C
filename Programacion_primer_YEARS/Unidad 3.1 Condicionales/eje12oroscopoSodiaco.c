#include <stdio.h>

/*Realizá un programa que permita al usuario ingresar el día y el mes de su cumpleaños (de manera
independiente). La computadora debe indicar cuál es su signo del zodiaco. Deben validarse tanto el
día como el mes*/


int main(){
    
    int dia, mes;
    
    printf("Ingrese el dia de su cumple: ");
    scanf("%d", &dia);
    
    printf("Ingrese el mes de su cumple: ");
    scanf("%d", &mes);
    
if((dia>=1 && dia <=31) && (mes>=1 && mes <=12) ){    
    switch(mes){
        case 1:
            if(dia>= 21){
                printf("Usted es de Acuario");break;
            }else{printf("Usted es de Capricornio");break;}
            
        case 2:
            if(dia>= 20){
                printf("Usted es de Pisis");break;
            }else{printf("Usted es de Acuario");break;}
        
        case 3:
            if(dia>= 21){
                printf("Usted es de Aries");break;
            }else{printf("Usted es de Pisis");break;}
        
        case 4:
            if(dia>= 21){
                printf("Usted es de Tauro");break;
            }else{printf("Usted es de Aries");break;}
    
        case 5:
            if(dia>= 22){
                printf("Usted es de Geminis");break;
            }else{printf("Usted es de Tauro");break;}
        
        case 6:
            if(dia>= 22){
                printf("Usted es de Cancer");break;
            }else{printf("Usted es de Geminis");break;}
        
        case 7:
            if(dia>= 23){
                printf("Usted es de Leo");break;
            }else{printf("Usted es de Cancer");break;}
        
        case 8:
            if(dia>= 24){
                printf("Usted es de Virgo");break;
            }else{printf("Usted es de Leo");break;}
        
        case 9:
            if(dia>= 24){
                printf("Usted es de Libra");break;
            }else{printf("Usted es de Virgo");break;}
        
        case 10:
            if(dia>= 23){
                printf("Usted es de Scorpio");break;
            }else{printf("Usted es de Libra");break;} 
        
        case 11:
            if(dia>= 22){
                printf("Usted es de Sagitario");break;
            }else{printf("Usted es de Scorpio");break;}
        
        case 12:
            if(dia>= 22){
                printf("Usted es de Capricornio");
            }else{("Usted es de Sagitario");break;}
        
        
        default:
            printf("ERROR");break;
    }
}
    return 0;
}