#include <stdio.h>

int main(){ 
    int tamanho = 5;
    int vetor[tamanho], codigo;

    printf("Insira os valores do vetor: \n");
    for(int i=0; i<tamanho; i++){
        scanf("%d", &vetor[i]);
    }

    printf("Insira o codigo para realizar a operacao:\n");
    scanf("%d", &codigo);
    if(codigo==0){
        return 0;
    }else if(codigo==1){
        for(int i = 0; i<tamanho; i++){
            printf("%d\n", vetor[i]);
            }
    }else if(codigo==2){
        for(int i = tamanho-1; i>=0; i--){
        printf("%d\n", vetor[i]);
        }
    }else{
        printf("Codigo invalido!!");
    }
    
    return 0;
}