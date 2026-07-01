#include <stdio.h>
int main(){
    float p, a;
    printf("Insira seu peso em kg e sua altura em metros, separados por espaco:\n");
    scanf("%f %f", &p, &a);
    float imc = p/(a*a);
    printf("%f\n%f\n%f\n", imc, a, a*a*a);
    if (imc < 18.5){
        printf("IMC: %f\nBaixo peso\n", imc);
    }else if(imc > 18.5 && imc < 24.9){
        printf("IMC: %f\nPeso ideal\n", imc);
    }else if(imc > 24.9 && imc <= 29.8){
        printf("IMC: %f\nSobrepeso\n", imc);
    }else if(imc > 30 && imc < 34.9){
        printf("IMC: %f\nObesidade grau 1\n", imc);
    }else if(imc > 35 && imc < 39.9){
        printf("IMC: %f\nObesidade grau 2\n", imc);
    }else if(imc > 40){
        printf("IMC: %f\nObesidade extrema\n", imc);
    }
    return 0;
}
/*
IMC <18,5kg/m2 - baixo peso.
IMC >18,5 até 24,9kg/m2 - eutrofia (peso adequado)
IMC ≥25 até 29,9kg/m2 - sobrepeso.
IMC >30,0kg/m2 até 34,9kg/m2 - obesidade grau 1.
IMC >35kg/m2 até 39,9kg/m2 - obesidade grau 2.
IMC > 40kg/m2 - obesidade extrema.
*/