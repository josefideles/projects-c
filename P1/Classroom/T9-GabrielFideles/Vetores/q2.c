#include <stdio.h>

int main(){
    int tamanho = 6;
    int vetor[tamanho];

    printf("Insira os numero para armazenar no vetor: ");
    for(int i=0; i<tamanho; i++){
        scanf("%d", &vetor[i]);
    }
    
    printf("Numeros armazenados:\n");
    for(int i=0; i<tamanho; i++){
        printf("%d\n", vetor[i]);
    }

    return 0;
}