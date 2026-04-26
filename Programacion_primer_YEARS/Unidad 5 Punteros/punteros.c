#include "B:\UTN Programers\Programas en C\Todo lo de programacion\utils_Master.h"

void jugar(int* n){
    int y = *n;
    y = ((y * 2) + (10 / 2) -3);
    *n = y;
}

int main(int argc, char const *argv[])
{
    int num=65;
    char categoria='B';
  printf("num %d letra %c",num,categoria-num);
}
