#include <stdio.h>
int main(){
    int a, b, c, d;
    printf("Insira quatro valores inteiros:\n");
    scanf("%i %i %i %i", &a, &b, &c, &d);
    int resultado = (a*b) - (c*d);
    printf("Diferenca dos produtos: %i\n", resultado);
    return 0;
}