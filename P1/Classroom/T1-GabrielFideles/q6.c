#include <stdio.h>
int main(){
    float x;
    printf("Conversor de temperatura!!\nInsira a temperatura em graus Fahrenheit:\n");
    scanf("%f", &x);
    float conversor = (x-32) / 1.8;
    printf("Temperatura em graus Celsius: %.2f", conversor);
    return 0;
}