#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int main() {
    int resposta, PROD;
    PROD = 1;
    printf("Insira os valores para ter o produto:\n");
    while(scanf("%d", &resposta) == 1){
        printf("Caso queira calcular o produto aperte 'P'!\nInsira outro valor para ter o produto:\n");
        PROD *= resposta;
    }printf("O produto entre eles foi: %d", PROD);
    return 0;
}
