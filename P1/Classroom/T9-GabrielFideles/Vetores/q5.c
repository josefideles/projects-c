#include <stdio.h>

/*Leia um vetor de 10 posicoes. 
Contar e escrever quantos valores pares ele possui.*/

int main(){
    int tamanho = 10;
    int vetor[tamanho], contadorPar;

    printf("Insira os valores do vetor:\n");
    for(int i = 0; i<tamanho; i++){
        scanf("%d", &vetor[i]);
        if (vetor[i]%2==0){
            contadorPar++;
        }
    }
    printf("O vetor possui %d numeros pares", contadorPar);


    return 0;
}