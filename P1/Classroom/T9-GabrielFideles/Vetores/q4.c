#include <stdio.h>

 int main(){
    int vetor[8], x, y;
    int tamanho = 8;

    printf("Insira os valores do vetor: \n");
    for(int i=0; i<tamanho; i++){
        scanf("%d", &vetor[i]);
    }

    printf("Insira dois valores X e Y: \n");
    scanf("%d %d", &x, &y);

    printf("Valor na posicao X: %d \nValor na posicao Y: %d\n", vetor[x], vetor[y]);    
    printf("Soma: %d", (vetor[x]+vetor[y]));
    
    return 0;
 }