#include <stdio.h>
#include <math.h>

//funcao para calcular as raizes: irei passar os valores da funcao, e as variaveis que quero retornar os valores
void calcularRaizes(float a, float b, float c, float *delta, float *raiz1, float *raiz2){

    //calculando o determinante para saber se tem raiz
    *delta = (b*b) - (4*a*c); 

    //se o determinante for menor que zero ele nao calcula, porque a funcao nao tem raiz. So ira calcular se for maior ou igual
    if(*delta>=0){ 
        //calculando o valor de cada raiz
        *raiz1 = ((-b + sqrt(*delta))/(2*a)); 
        *raiz2 = ((-b - sqrt(*delta))/(2*a)); 
    }
}

int main(){
    //funcao de 2 grau = ax^2+bx+c
    //valores a receber = a, b e c
    float a, b, c, delta, raiz1, raiz2; // criando as variaveis
    scanf("%f %f %f", &a, &b, &c); //lendo os valores da funcao

    // chamando a funcao para calcular as raizes
    calcularRaizes(a, b, c, &delta, &raiz1, &raiz2); 

    if (delta>=0){

        //Se as raizes forem iguais, ou seja, o delta sendo 0, ele ira imprimir apenas a raiz1 que positiva
        if(raiz1==raiz2){
            printf("Raiz: X = %.2f\n", raiz1);

        //Se nao, vai imprimir as duas raizes, ja que o determinante e maior que zero
        }else{
            printf("As raizes sao: X' = %.2f e X'' = %.2f\n", raiz1, raiz2);
        }

    //se o delta for menor que zero, a funcao nao possui raizes
    }else{
        printf("A equacao nao possui raizes!!\n");
    }
    
    return 0;
}