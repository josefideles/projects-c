#include <stdio.h>
/*Crie um programa que le 6 valores inteiros e, 
em seguida, mostre na tela os valores lidos na ordem inversa.*/

int main(){
    int tamanho = 6;
    int vetor[tamanho];

    printf("Insira os valores do vetor:\n");
    for(int i = 0; i<tamanho; i++){
        scanf("%d", &vetor[i]);
    }

    printf("Ordem inversa do vetor: \n");
    for(int i = tamanho-1; i>=0; i--){
        printf("%d\n", vetor[i]);
    }    

    return 0;
}