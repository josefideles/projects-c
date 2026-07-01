#include <stdio.h>

void armazenarValores(int vetor[6]){
    vetor[0] = 1;
    vetor[1] = 0;
    vetor[2] = 5;
    vetor[3] = -2;
    vetor[4] = -5;
    vetor[5] = 7;
}

int main(){
    int A[6], soma;
    armazenarValores(A);
    soma = A[0] + A[1] + A[5];

    printf("Valor da soma: %d\n", soma);

    A[4] = 100;

    for (int i = 0; i < 6; i++){
        printf("%d", A[i]);
          printf("\n");
    }

         return 0;
    

    return 0;
}