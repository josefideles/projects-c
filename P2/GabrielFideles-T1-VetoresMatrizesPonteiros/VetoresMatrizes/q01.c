//Criado por GabrielFideles em 2025-03-09

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(){
    int stack[6];
    printf("Insira 6 numeros inteiros:\n");
    for(int i = 0; i < 6; i++){
        scanf("%d", &stack[i]);
    }
    for(int i = 5; i >= 0; i--){
        if(i==5){
            printf("----------\n");
        }
        printf("%d\n", stack[i]);
    }
    return 0;
}