#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

void inicializarJogo(char jogo[3][3]){
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            jogo[i][j] = '-';
        }
    }
}


int main(){
    char jogo[3][3];

    inicializarJogo(jogo);

    return 0;
}