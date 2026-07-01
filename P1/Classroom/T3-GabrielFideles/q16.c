#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>

int main()
{
    setlocale(LC_ALL, "Portuguese_Brazil");
    int a, b, c;
    float d, x1, x2;
    printf("Insira os valores da equação:\n");
    scanf("%d %d %d", &a, &b, &c);
    d = b*b - 4*a*c;
    if (d < 0) {
        printf("Erro: a equação não tem raízes reais.\n");
    }else if (d == 0) {
        x1 = -b / (2*a);
        printf("A equação tem uma raiz real:\nx = %.2f\n", x1);
    }else{
        x1 = (-b + sqrt(d)) / (2*a);
        x2 = (-b - sqrt(d)) / (2*a);
        printf("A equação tem duas raízes reais:\nx1 = %.2f e x2 = %.2f\n", x1, x2);}
    return 0;
}
