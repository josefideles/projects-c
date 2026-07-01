//Criado por GabrielFideles em 2025-03-12

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(){
    int matriz[4][4], locX, locY, maior;
    printf("Insira os valores da matriz:\n");
    
    for(int i=0; i<4; i++){
        for(int j = 0; j < 4; j++){
            scanf("%d", &matriz[i][j]);
            if(i==0 && j==0){
                maior = matriz[i][j];
                locX = i;
                locY = j;
            }if(maior<matriz[i][j]){
                maior = matriz[i][j];
                locX = i;
                locY = j;
            }
        }        
    }
    for (int i = 0; i < 4; i++){
        for (int j = 0;j < 4; j++){
            printf("%d ", matriz[i][j]);
        }printf("\n");
    }
    printf("Localizacao: X=%d e Y=%d", locX, locY);
    return 0;
}