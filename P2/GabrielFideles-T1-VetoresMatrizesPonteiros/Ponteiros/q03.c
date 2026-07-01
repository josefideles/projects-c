//Criado por GabrielFideles em 2025-03-13

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define TAMANHO 5

void classificacao(int vetor[], int *menor, int* maior){
    *maior = vetor[0];
    *menor = vetor[0];
    for (int i = 0; i < TAMANHO; i++)
    {
        if (*menor > vetor[i])
        {
            *menor = vetor[i];
        }
        if (*maior < vetor[i])
        {
            *maior = vetor[i];
        }
    }
}

void lerVetor(int vetor[]){
    printf("Insira os valores do vetor de tamanho %d:\n", TAMANHO);
    for(int i=0; i<TAMANHO; i++){
        scanf("%d", &vetor[i]);
    }
}

int main(){
    int vetor[TAMANHO], menor, maior;

    lerVetor(vetor);
    classificacao(vetor, &menor, &maior);

    printf("Maior: %d\n", maior);
    printf("Menor: %d\n", menor);

    return 0;
}