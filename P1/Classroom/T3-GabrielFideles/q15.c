#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL, "Portuguese_Brazil");
    int x;
    printf("Insira o n�mero do m�s que deseja saber:\n");
    scanf("%d", &x);
    switch (x)
    {
    case 1: 
        printf("Janeiro");
        break;
    case 2:
        printf("Fevereiro");
    break;
    case 3:
        printf("Mar�o");
        break;
    case 4:
        printf("Abril");
        break;
    case 5:
        printf("Maio");
        break;
    case 6:
        printf("Junho");
        break;
    case 7:
        printf("Julho");
        break;
    case 8:
        printf("Agosto");
        break;
    case 9:
        printf("Setembro");
        break;
    case 10:
        printf("Outubro");
        break;
    case 11:
        printf("Nobembro");
        break;
    case 12:
        printf("Dezembro");
        break;
    default:
        printf("M�s inv�lido. Temos apenas 12 meses no ano!!");
        break;}
    return 0;
}