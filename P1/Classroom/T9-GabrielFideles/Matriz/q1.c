#include <stdio.h>

int main(){
    int matriz[4][4], contador;

    for(int i=0; i<4; i++){
        for(int j=0; j<4; j++){
            scanf("%d", &matriz[i][j]);
        }
    }

    for(int i=0; i<4; i++){
        for(int j=0; j<4; j++){
            if(matriz[i][j]>10){
                contador++;
                printf("Matriz[%d][%d] maior que 10: %d\n", i, j, matriz[i][j]);
            }
        }
    }

    printf("A matriz possui %d maiores que 10", contador);

    return 0;
}