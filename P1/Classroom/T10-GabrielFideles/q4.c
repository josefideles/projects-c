#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define tamanho 5

typedef struct eletrodomestico {
    char nome[15];
    float potencia;
    float tempoHoras;
    float consumo;
} Eletrodomestico;

void inserirEletrodomestico(Eletrodomestico eletrodomestico[], int *contador){
    if(*contador<tamanho){
        printf("Insira os dados do %d eletrodomestico\n", *contador+1);

        printf("Nome: \n");
        fgets(eletrodomestico[*contador].nome, 15, stdin);

        puts("Potencia: (em kW)");
        scanf("%f", &eletrodomestico[*contador].potencia);

        puts("Tempo ativo por dia: (em horas)");
        scanf("%f", &eletrodomestico[*contador].tempoHoras);

        (*contador) ++;

        puts("ELETRODOMESTRICO CADASTRADO!!\n");
    }else{
        puts("Limite atingido!!");
    }
}

void calcularConsumo(Eletrodomestico eletrodomestico[], float *consumoTotal, int tempoDias, int contador){
    float consumo = 0;
    for(int i=0; i<contador; i++){
        eletrodomestico[i].consumo = (eletrodomestico[i].potencia * (eletrodomestico[i].tempoHoras)*tempoDias);
        consumo = consumo + eletrodomestico[i].consumo;
    }
    *consumoTotal = consumo;
}

void imprimirDadosConsumo(Eletrodomestico eletrodomestico[], int contador, float consumoTotal){
    if(contador==0){
        puts("Sem eleltrodomesticos cadastrados!! Aperte 1 para inserir um funcionario.");
    }else{
        for(int i=0; i<contador; i++){
            if(i==0){
                printf("--------------------------------\n");
                printf("Consumo total: %2.lf\n", consumoTotal);
            }
            printf("Consumo equipamento %d: %.2lfkWh = %.2lf", i+1, eletrodomestico[i].consumo, (eletrodomestico[i].consumo/consumoTotal)*100);
            puts("%\n");
        }
    }
}

void imprimirTodosDados(Eletrodomestico eletrodomestico[], int contador){
    if(contador==0){
        puts("Sem eleltrodomesticos cadastrados!! Aperte 1 para inserir um funcionario.");
    }else{
        for(int i=0; i<contador; i++){
            printf("--------------------------------\n");
            printf("|Eletrodomestico  %d|\n", i+1);
            printf("Nome: %s\n", eletrodomestico[i].nome);
            printf("Potencia: %.2f\n", eletrodomestico[i].potencia);
            printf("Tempos de funcionamento: %.2fh\n", eletrodomestico[i].tempoHoras);
            printf("Consumo: %.2lfkWh\n", eletrodomestico[i].consumo);
        }
    }
}

int main(){
    Eletrodomestico eletrodomestico[tamanho];
    int contador = 0;
    int controle, tempoDias;
    float consumoTotal;
    int condicao = 0;

    do{
        puts("-----------CADASTRO DE ELETRODOMESTICOS-----------\n");
        puts("Selecione a opcao que deseja fazer:");
        puts("1-Inserir novo eletrodomestico");
        puts("2-Imprime consumo dos eletrodomesticos");
        puts("3-Imprimir todos os dados dos eletrodomestios");
        puts("4-Encerrar programa");
        scanf("%d", &controle);
        getchar();
        switch(controle){
            case 1:
                inserirEletrodomestico(eletrodomestico, &contador);
                break;
            case 2:
                if(contador>0 && condicao!=1){
                    printf("Insira o tempo em dias para realizar o calculo do consumo total:\n");
                    scanf("%d", &tempoDias);
                    condicao = 1;
                } 
                calcularConsumo(eletrodomestico, &consumoTotal, tempoDias, contador);
                imprimirDadosConsumo(eletrodomestico, contador, consumoTotal);
                break;
            case 3:
                imprimirTodosDados(eletrodomestico, contador);
                break;
            case 4:
                printf("Programa encerrado!!");
                break;
            default:
                printf("Opcao invalida!! Tente novamente...\n");
        }
    }while(controle!=4);
    return 0;
}