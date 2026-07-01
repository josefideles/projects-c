//Criado por GabrielFideles em 2025-03-20
//Questao: Declare um vetor de 10 números inteiros e preencha-o com valores digitados pelo usuário. Depois, imprima todos os elementos do vetor

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(){
    int vetor[10];

    printf("Insira os valores do vetor de tamanho 10:\n");

    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &vetor[i]);
    }
    
    for (int i = 0; i < 10; i++)
    {
        printf("%d\n", vetor[i]);
    }
    
    return 0;
}