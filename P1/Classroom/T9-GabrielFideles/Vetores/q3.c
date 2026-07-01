#include <stdio.h>

void calcularQuadrado(float vetor[10], float quadradoVetor[10], int tamanho){
    for(int i = 0; i<tamanho; i++){
        quadradoVetor[i] = vetor[i] * vetor[i];
    }
}

void imprimir(float quadradoVetor[10], int tamanho){
    for(int i = 0; i<tamanho; i++){
        printf("%.2f\n", quadradoVetor[i]);
    }
}

int main(){
    float vetor[10], quadradoVetor[10];
    int tamanho = 10;

    printf("Insira os valores reais: \n");
    for(int i = 0; i<tamanho; i++){
        scanf("%f", &vetor[i]);
    }

    calcularQuadrado(vetor, quadradoVetor, tamanho);
    imprimir(quadradoVetor, tamanho);



    return 0;
}