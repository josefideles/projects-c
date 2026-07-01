#include <stdio.h>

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

    printf("Insira o valor que deseja buscar: \n");
    scanf("%d", &valorBuscado);

    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            if(matriz[i][j]==valorBuscado){
                x=i;
                y=j;
                }
        }
    }
    if(x==(-1) && y==(-1)){
            printf("Valor nao encontrado na tabela!!");
        }else{
            printf("O valor buscado foi: %d\n", valorBuscado);
            printf("Posicao do valor: %d e %d", x, y);
        }

    return 0;
}
