#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL, "Portuguese_Brazil");
    int x;
    printf("Insira o n�mero do dia da semana que deseja saber:\n");
    scanf("%d", &x);
    switch (x)
    {
    case 1: 
        printf("Domingo");
        break;
    case 2:
        printf("Segunda-feira");
    break;
    case 3:
        printf("Ter�a-feira");
        break;
    case 4:
        printf("Quarta-feira");
        break;
    case 5:
        printf("Quinta-feira");
        break;
    case 6:
        printf("Sexta-feira");
        break;
    case 7:
        printf("S�bado");
        break;
    default:
        printf("Dia da semana inv�lido. Temos apenas 7 dias na semana!!");
        break;}
    return 0;
}