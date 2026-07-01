// Notas dos alunos - Matriz

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int main(){
    float notas[3][3];
    for(int i = 0; i<3; i++){
        for(int j = 0; j<3; j++){
            printf("%d %d", notas[i], notas[j]);    
        }
    }



    return 0;
}