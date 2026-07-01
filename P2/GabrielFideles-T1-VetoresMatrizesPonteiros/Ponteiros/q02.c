//Criado por GabrielFideles em 2025-03-12

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define TAMANHO 3

void ordenarValores(int vetor[], int vetorOrdenado[], int *parametro){
    if (vetor[0] == vetor[1] && vetor[1] == vetor[2])
    {
        *parametro = 3;
    }else if (vetor[0] == vetor[1] || vetor[0] == vetor[2] || vetor[1] == vetor[2])
    {
        *parametro = 2;
    }else
    {
        *parametro = 0;
    }

    if (vetor[0] <=  vetor[1] && vetor[0] <= vetor[2]) //primeiro elemento e menor
    {
        vetorOrdenado[0] = vetor[0]; // ordena o menor na primeira posicao
        if (vetor[1] <= vetor[2]) // se o elemento 2 e o do meio
        {
            vetorOrdenado[1] = vetor[1];
            vetorOrdenado[2] = vetor[2];
        }else   // se o 2 nao for o do meio e for o maior
        {
            vetorOrdenado[1] = vetor[2];
            vetorOrdenado[2] = vetor[1];
        }
    }else if (vetor[1] <= vetor[0] && vetor[1] <= vetor[2]) // se o segundo for o menor
    {
        vetorOrdenado[0] = vetor[1];  // ordena o menor na primeira posicao
        if (vetor[0] <= vetor[2])   // se o elemento 1 for o do meio
        {
            vetorOrdenado[1] = vetor[0];
            vetorOrdenado[2] = vetor[2];
        }else   // se o 2 nao for o do meio e for o maior
        {
            vetorOrdenado[1] = vetor[2];
            vetorOrdenado[2] = vetor[0];
        }
    }else
    {
        vetorOrdenado[0] = vetor[2];    //ultimo e menor
        if (vetor[0] <= vetor[1])   // elemento 0 e do meio
        {
            vetorOrdenado[1] = vetor[0];
            vetorOrdenado[2] = vetor[1];
        }else   // se 0 nao for do meio e for o maior
        {
            vetorOrdenado[1] = vetor[1];
            vetorOrdenado[2] = vetor[0];
        }
    }
}

void lerVetor(int vetor[]){
    printf("Insira os valores do vetor de tamanho %d:\n", TAMANHO);
    for(int i=0; i<TAMANHO; i++){
        scanf("%d", &vetor[i]);
    }
}

void imprimirVetor(int vetorOrdenado[]){
    printf("Vetor Ordenado:\n");
    for(int i=0; i<TAMANHO; i++){
        if (i == (TAMANHO-1))
        {
            printf("%d", vetorOrdenado[i]);
        }else
        {
            printf("%d, ", vetorOrdenado[i]);
        }
    }
}

int main(){
    int vetor[TAMANHO], vetorOrdenado[TAMANHO], parametro;

    lerVetor(vetor);
    ordenarValores(vetor, vetorOrdenado, &parametro);
    imprimirVetor(vetorOrdenado);
    
    return 0;
}