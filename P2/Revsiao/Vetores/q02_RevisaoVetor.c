//Criado por GabrielFideles em 2025-03-20
//Questao: Leia um vetor de 5 números inteiros e calcule a soma de todos os seus elementos

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define TAMANHO 5

int main(){
    int vetor[TAMANHO];
    int soma = 0;

    printf("Insira os valores do Vetor de %d elementos: \n", TAMANHO);

    for (int i = 0; i < TAMANHO; i++)
    {
        scanf("%d", &vetor[i]);
        soma = soma + vetor[i];
    }
    
    printf("Soma: %d", soma);

    return 0;
}