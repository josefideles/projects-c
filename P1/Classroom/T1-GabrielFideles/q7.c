#include <stdio.h>
int main(){
    int x;
    printf("Insira o valor que deseja sacar:\n");
    scanf("%i", &x);
    if (x >= 50){
        int qtd_50 = x / 50;
        x %= 50; // x = x%50;
        printf("%i notas de R$50,00\n", qtd_50);
    }if (x >= 20){
        int qtd_20 = x / 20;
        x %= 20; // x = x%20;
        printf("%i notas de R$20,00\n", qtd_20);
    }if (x >= 10){
        int qtd_10 = x / 10;
        x %= 10; // x = x%10;
        printf("%i notas de R$10,00\n", qtd_10);
    }if (x >= 5){
        int qtd_5 = x / 5;
        x %= 5; // x = x%5;
        printf("%i notas de R$5,00\n", qtd_5);
    }if (x >= 2){
        int qtd_2 = x / 2;
        x %= 2; // x = x%2;
        printf("%i notas de R$2,00\n", qtd_2);
    }if (x >= 1){
        printf("%i notas de R$1,00\n", x);
    }
    return 0;
}