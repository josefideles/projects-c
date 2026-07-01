//Criado por GabrielFideles em 2025-03-11

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define TAMANHO 10

void lerVetor(int vetor[]){ //funcao para ler os vetores e chamar ela apenas uma vez
    printf("Insira os valores do vetor:\n");
    for(int i = 0; i < TAMANHO; i++){ //for para armazenar os valores no vetor
        scanf("%d", &vetor[i]);
    }
}

int main(){
    int vetorA[TAMANHO], vetorB[TAMANHO], vetorC[TAMANHO];
    
    lerVetor(vetorA);
    lerVetor(vetorB);
    
    for(int i = 0; i < TAMANHO; i++){ //for para armazenar os valores no vetor
        vetorC[i] = vetorA[i]-vetorB[i];
    }
    printf("Resultado do Vetor C:\n");
    for(int i = 0; i < TAMANHO; i++){ //for para armazenar os valores no vetor
        printf("%d\n", vetorC[i]);
    }
    
    return 0;
}