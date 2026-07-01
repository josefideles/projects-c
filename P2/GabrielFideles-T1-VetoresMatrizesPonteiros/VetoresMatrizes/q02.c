//Criado por GabrielFideles em 2025-03-09

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define TAMANHO 5

int main(){
    float stack[TAMANHO];
    int codigo;

    printf("Insira os valores do vetor:\n");
    for(int i = 0; i < TAMANHO; i++){ //for para armazenar os valores no stack
        scanf("%f", &stack[i]);
    }
    //system("cls");
    do{
        printf("0-Encerrar o programa;\n");
        printf("1-Vetor ordem direta;\n");
        printf("2-Vetor ordem inversa;\n");
        scanf("%d", &codigo);
        //system("cls");
        switch(codigo){
            case 0:
                printf("Programa encerrado!\n");
                break;
            case 1:
                for(int i = 0; i < TAMANHO; i++){
                printf("%.2f\n", stack[i]);
                }
                printf("--------------\n");
                break;
                case 2:
                for(int i = (TAMANHO-1); i >= 0; i--){
                    printf("%.2f\n", stack[i]);
                }
                printf("--------------\n");
                break;
            default:
                printf("Codigo invalido!\n");
            }
    }while(codigo!=0);

    return 0;
}