#include <stdio.h>

int main(){
    int matriz[4][4], x, y;
    int maior = 0;

    for(int i=0; i<4; i++){
        for(int j=0; j<4; j++){
            scanf("%d", &matriz[i][j]);
            if (matriz[i][j]>=maior){
                maior = matriz[i][j];
                x = i;
                y = j;
            }
        }
    }

    printf("Matriz:\n");
    for(int i=0; i<4; i++){
        for(int j=0; j<4; j++){
            printf("%d ", matriz[i][j]);
            }
            printf("\n");
        }
    printf("Maior valor: %d \nPosicao: %d e %d", maior, x, y);

    return 0;
}
