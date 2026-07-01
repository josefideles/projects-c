#include <stdio.h>
#include <string.h>

void armazenarValores(float salario, int filhos, float *mediaSalario, int *mediaFilhos, float *maiorSalario, int *contadorPercentual){
    *mediaSalario = (salario + (*mediaSalario));
    *mediaFilhos = (filhos + (*mediaFilhos));
    if(salario>(*maiorSalario)){
        *maiorSalario = salario;
    }
    if(salario>350){
        *contadorPercentual += 1;
    }
}

void calcularValores(float *mediaSalario, int *mediaFilhos, float *percentualSalario, int contador, int *contadorPercentual){
    *mediaSalario = (*mediaSalario)/contador;
    *mediaFilhos = (*mediaFilhos)/contador;
    *percentualSalario = *contadorPercentual / contador;
}

int main(){
    float salario;
    int filhos;
    int controle = 1;
    float mediaSalario = 0;
    int mediaFilhos = 0;
    float maiorSalario = 0; 
    float percentualSalario = 0;
    int contador = 0;
    int contadorPercentual = 0;
    while(controle==1){
        printf("Qual o valor do salario?\n");
        scanf("%f", &salario);
        printf("Qual a quantidade de filhos?\n");
        scanf("%d", &filhos);

        armazenarValores(salario, filhos, &mediaSalario, &mediaFilhos, &maiorSalario, &contadorPercentual);
        
        contador += 1;

        printf("\n-------------------------------------------------\n\n");
        printf("Pressione '1' para continuar... \nPressione '0' para encerrar e obter os resultados... \n");
        scanf("%d", &controle);
    }

    calcularValores(&mediaSalario, &mediaFilhos, &percentualSalario, contador, &contadorPercentual);
    
    printf("Foram cadastradas %d pessoas! \n", contador);
    printf("Media salarial: %.2f \n", mediaSalario);
    printf("Media filhos: %d \n", mediaFilhos);
    printf("Maior salario: %.2f \n", maiorSalario);
    printf("Percentual salario maior que R$350,00 : %.2f \n", percentualSalario);

    return 0;
}