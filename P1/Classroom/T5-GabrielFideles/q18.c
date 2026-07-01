//18)Repetição. Faça um programa que imprima os números inteiros de 1 a 1000.
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

int main(){
    int x=1;
    int tamanho = 1000;
    while (x <= tamanho)
    {
        printf("%d, ", x);
        x++;
    }

    return 0;
}