//Criado por GabrielFideles em 2025-03-12

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

void trocarValores(int *n1, int *n2){
    int aux;
    aux = *n1;
    *n1 = *n2;
    *n2 = aux;
}

int main(){
    int n1, n2;
    printf("Insira o valor de n1 e n2:\n");
    scanf("%d %d", &n1, &n2);
    printf("Valor do n1= %d e n2= %d\n", n1, n2);
    trocarValores(&n1,&n2);
    printf("Agora n1= %d e n2= %d\n", n1, n2);
    return 0;
}