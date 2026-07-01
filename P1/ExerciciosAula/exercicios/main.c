#include<stdio.h>
int comeco () {

    printf("Ola, mundo!\nVamos comecar a codar em C...\n");
    
    return 0;
}

int main(){
    comeco();
    float x;
    float y;
    //int y;
    printf("Insira um numero:\n");
    scanf("%f", &x);
    printf("Insira outro numero:\n");
    scanf("%f", &y);
    printf("A soma de %f + %f = %f", x, y, x+y);
    return 0;
}