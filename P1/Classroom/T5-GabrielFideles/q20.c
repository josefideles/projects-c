/*Decisão e Repetição. 
Faça um programa que leia dois números inteiros, representando os valores início e fim de um intervalo 
e imprima os múltiplos de 5 entre eles.*/

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <math.h>

int main(){
    int n1, n2;
    scanf("%d %d", &n1, &n2);

    while(n1<=n2){
        if(n1%5==0){
            printf("%d ", n1);   
        }
        n1++;
    }
    return 0;
}

 /*    for(n1; n1<=n2; n1++){
        if(n1%5==0){
            printf("%d", n1);
        }
    }*/