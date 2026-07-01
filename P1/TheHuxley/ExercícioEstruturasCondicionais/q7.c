#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int main(){
    double peso, valor;
    scanf("%lf", &peso);
    int limite = 20;

    if(peso>30){
        printf("PESO LIMITE EXCEDIDO");
    }else{
        if(peso>21 && peso<=25){
        valor = (peso-limite) * 12.5;
        }else if(peso>25 && peso<=30){
            valor = (peso-limite) * 32.75;
        }
        printf("%.2lf", valor);
    }

    return 0;
}