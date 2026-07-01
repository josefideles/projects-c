#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL, "Portuguese_Brazil");

    int a, b, c;
    printf("Insira três números separados por espaço:\n");
    scanf("%d %d %d", &a, &b, &c);
    if(a <= b && a <= c)
    {
        printf("O %d é menor!!", a);
    }
    else if(b <= a && b <= c)
    {
        printf("O %d é menor!!", b);
    }
    else
    {
        printf("O %d é menor!!", c);}
    return 0;
}