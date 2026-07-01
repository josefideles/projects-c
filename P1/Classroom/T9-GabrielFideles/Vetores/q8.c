#include <stdio.h>

int main(){ 
    int tamanho = 10;
    int vetorA[tamanho], vetorB[tamanho], vetorC[tamanho];

    printf("Insira os valores do vetor A: \n");
    for(int i=0; i<tamanho; i++){
        scanf("%d", &vetorA[i]);
    }
    printf("Insira os valores do vetor B: \n");
    for(int i=0; i<tamanho; i++){
        scanf("%d", &vetorB[i]);
    }


    printf("Resultado do vetorA - vetorB:\n");
    for (int i = 0; i<tamanho; i++){
        vetorC[i] = vetorA[i] - vetorB[i];
        printf("%d\n", vetorC[i]);
    }
    
    return 0;
}