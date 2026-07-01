#include <stdio.h>

void ordenarValores(int valor, int *maior, int *menor, int i){
    if(i == 0){
        *maior = valor;
        *menor = valor;
    }
    if(valor>(*maior)){
        *maior = valor;
    }else if(valor<(*menor)){
        *menor = valor;
    }

}

int main(){
    int valor, tamanho, maior, menor;

    printf("Insira o tamanho do contador: \n");
    scanf("%d", &tamanho);

    for(int i = 0; i<tamanho; i++){
        printf("Insira o valor: \n");
        scanf("%d", &valor);
        ordenarValores(valor, &maior, &menor, i);
    }

    printf("Maior: %d \nMenor: %d", maior, menor);

    return 0;
}