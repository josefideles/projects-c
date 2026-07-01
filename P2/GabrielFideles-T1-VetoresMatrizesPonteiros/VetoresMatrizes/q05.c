//Criado por GabrielFideles em 2025-03-12

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(){
    int matriz[5][5], valorBuscado;
    int x = -1;
    int y = -1;

    printf("Insira os valores da matriz:\n");
    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            scanf("%d", &matriz[i][j]);
        }
    }
    printf("Insira o valor para buscar na matriz:\n");
    scanf("%d", &valorBuscado);
    for(int i=0; i<5; i++)
    {
        for(int j=0; j<5; j++)
        {
            if(matriz[i][j]==valorBuscado)
            {
                x=i;
                y=j;
            }
        }
    }
    if(x != -1 && y != -1)
    {
        printf("Localizacao: X=%d e Y=%d", x, y);
    }else
    {
        printf("Nao encontrado");
    }
    return 0;
}