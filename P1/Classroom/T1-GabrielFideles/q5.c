#include <stdio.h>
int main()
{
    int x, m, c, d, u;
    printf("Insira um numero de quatro algarismos para obter o inverso desse numero:\n");
    scanf("%i", &x);
    u = x % 10;
    d = (x/10 - u / 10) % 10;
    c = ((x/10 - u / 10) / 10 - d / 10) % 10;
    m = (((x/10 - u / 10) / 10 - d / 10) / 10 - c/10) % 10;
    printf("O inverso do numero %i: %i%i%i%i\n", x, u, d, c, m);
    printf("O inverso do numero %i: %i\n", x, u*1000 + d*100 + c*10 + m);
    printf("%i, %i, %i, %i", u, d, c, m);
    return 0;
}

/* Isso server para comentar um bloco de texto
.
.
.
.
.*/