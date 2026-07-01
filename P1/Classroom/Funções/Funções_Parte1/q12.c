#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

float imc(float alt, char sexo){
    float peso;
    if(sexo=='H' || sexo=='h'){
        peso = 72.7*alt - 58;
    }else if(sexo=='M' || sexo=='m'){
        peso = 62.1*alt - 44.7;
    }return peso;
}

int main(){
    float alt   ;
    char sexo;
    scanf("%f %s", &alt, &sexo);
    printf("Peso ideal: %.2lf", imc(alt, sexo));
    return 0;
}