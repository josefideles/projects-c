//Criado por GabrielFideles em 2025-03-20
//Questao: Leia um vetor de 6 números inteiros e exiba os valores ordenados do menor para o maior (pode usar o algoritmo Bubble Sort).

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define count 6

void lerVetor(int vetor[]){
    for (int i = 0; i < count; i++)
    {
        scanf("%d", &vetor[i]);
    }
}

void imprimirVetor(int vetor[]){
    printf("Vetor:\n");
    for (int i = 0; i < count; i++)
    {
        printf("%d\n", vetor[i]);
    }
}

int main(){
    int vetor[count], aux;

    printf("Insira os valores do vetor de %d elementos:\n", count);

    lerVetor(vetor);

    for (int i = 0; i < (count - 1); i++)
    {
        for (int j = 0; j < (count - i - 1); j++)
        {
            if (vetor[j] > vetor[j+1])
            {
                aux = vetor[j];
                vetor[j] = vetor[j+1];
                vetor[j+1] = aux;

                printf("Iteracao i=%d, j=%d -> vetor[j]=%d, vetor[j+1]=%d\n", i, j, vetor[j], vetor[j+1]);

            }
            
        }
        
    }
    
    imprimirVetor(vetor);
    
    return 0;
}