#include <stdio.h>

int main(){
    double valor, garantia;
    scanf("%lf %lf", &valor, &garantia);


    if(garantia == 0){
        valor = valor;
    }else if(garantia == 1){
        valor = valor*1.03;
    }else if(garantia == 2){
        valor = valor*1.05;
    }

    printf("%.2lf", valor);

    return 0;
}