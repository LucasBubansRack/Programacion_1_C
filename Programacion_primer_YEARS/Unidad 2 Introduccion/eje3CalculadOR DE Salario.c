o.h>

int main()
{
    
  int salarioHora, horasPorDia;
  float resulSalario;
  
  
  printf("¿Cual es su salario por horas trabajadas?: ");
  scanf("%d", &salarioHora);
  
  
  printf("¿Cuantas horas trabaja por Dia?: ");
  scanf("%d", &horasPorDia);
  
  resulSalario = (horasPorDia*(5.5)*salarioHora);
  
  printf("Su sueldo salarial por semana trabajada es %.2f\n", resulSalario);
 
 
return 0;
}