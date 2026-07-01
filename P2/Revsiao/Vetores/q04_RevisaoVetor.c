//Criado por GabrielFideles em 2025-03-20
//Questao: Leia um vetor de 10 números inteiros e conte quantos são pares.

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define count 10

int main(){
    int vetor[count], contadorPar = 0, contadorImpar = 0;

    printf("Insira os valores do vetor de %d elementos:\n", count);

    for (int i = 0; i < count; i++)
    {
        scanf("%d", &vetor[i]);
        
        if (vetor[i] % 2 == 0)
        {
            contadorPar++;
        }
        else
        {
            contadorImpar++;
        }
        
        
    }
    
    printf("Numeros pares: %d\n", contadorPar);
    printf("Numeros imparres: %d\n", contadorImpar);

    return 0;
}