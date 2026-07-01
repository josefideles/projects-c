//Criado por GabrielFideles em 2025-03-20
//Questao: Leia um vetor de 8 números inteiros e determine o maior e o menor número armazenado.

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define count 8

void MaiorMenorElemento(int vetor[], int *maior, int *menor){
    *maior = vetor[0]; *menor = vetor[0];
    
    for (int i = 0; i < count; i++)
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

int main(){
    int vetor[count], maior = 0, menor = 0;

    printf("Insira os valores do vetor de %d elementos:\n", count);

    for (int i = 0; i < count; i++)
    {
        scanf("%d", &vetor[i]);
    }
    MaiorMenorElemento(vetor, &maior, &menor);

    printf("Maior: %d e Menor: %d", maior, menor);
    
    return 0;
}