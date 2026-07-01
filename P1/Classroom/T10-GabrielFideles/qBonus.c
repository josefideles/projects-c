#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define tamanho 10

typedef struct data{
    int dia;
    int mes;
    int ano;
} Data;

typedef struct pessoa{
    char nome[30];
    float altura;
    Data nascimento;
} Pessoa;

void CriaData(Data* D){
    D->mes = 1 + (rand() % 12);
    D->ano = 1950 + (rand() % 49);
    D->dia = 1 + (rand() % 30);
}

void lerDadosPessoa(Pessoa pessoa[], int *contador){
    if(*contador<tamanho){
        printf("Insira os dados da %d pessoa\n", *contador+1);

        puts("Nome:");
        fgets(pessoa[*contador].nome, 30, stdin);

        puts("Altura:");
        scanf("%f", &pessoa[*contador].altura);

        CriaData(&pessoa[*contador].nascimento);

        (*contador) ++;

        puts("DADOS REGISTRADOS!!\n");
    }else{
        puts("Lista para registro de pessoas lotada!!");
    }
}

void imprimirPessoas(Pessoa pessoa[], int contador){
    if(contador==0){
        puts("Pessoas nao cadastradas!! Aperte 1 para inserir os dados.");
    }else{
        for (int i=0; i<contador; i++) {
            printf("--------------------------------\n");
            printf("|Pessoa  %d|\n", i+1);
            printf("Nome: %s", pessoa[i].nome);
            printf("Altura: %.2f\n", pessoa[i].altura);
            printf("Data de nascimento: %02d/%02d/%d\n", pessoa[i].nascimento.dia, pessoa[i].nascimento.mes, pessoa[i].nascimento.ano);
        }
    }
}

void imprimirPessoasAntesData(Data dataDefinida, Pessoa pessoa[], int contador){
    if(contador==0){
        puts("Pessoas nao cadastradas!! Aperte 1 para inserir os dados.");
    }else{
        printf("--------------------------------\n");
        printf("|Pessoa  nascidas antes de %02d/%02d/%d|\n", dataDefinida.dia, dataDefinida.mes, dataDefinida.ano);
        int encontrado = 0;
        for (int i=0; i<contador; i++){
            if (pessoa[i].nascimento.ano < dataDefinida.ano ||
                (pessoa[i].nascimento.ano == dataDefinida.ano && pessoa[i].nascimento.mes < dataDefinida.mes) ||
                (pessoa[i].nascimento.ano == dataDefinida.ano && pessoa[i].nascimento.mes == dataDefinida.mes && 
                pessoa[i].nascimento.dia < dataDefinida.dia)){
                printf("Nome: %s\n", pessoa[i].nome);
                printf("Altura: %.2f\n", pessoa[i].altura);
                printf("Data de nascimento: %02d/%02d/%d\n", pessoa[i].nascimento.dia, pessoa[i].nascimento.mes, pessoa[i].nascimento.ano);
                encontrado = 1;
            }
        }
        if (!encontrado) {
            printf("Nao foi encontrado nenhuma pessoa.\n");
        }
    }
}

int main(){
    Pessoa pessoa[tamanho];
    int contador = 0;
    int controle;

    do{
        puts("-----------CADASTRO DE PESSOAS-----------\n");
        puts("Selecione a opcao que deseja fazer:");
        puts("1-Inserir uma pessoa a partir do teclado");
        puts("2-Listar todos os nomes e respectivas alturas e data de nascimento");
        puts("3-Listar os nomes das pessoas que nasceram antes de uma certa data fornecida");
        puts("4-Encerrar programa");
        scanf("%d", &controle);
        getchar();
        switch(controle){
            case 1:
                lerDadosPessoa(pessoa, &contador);
                break;
            case 2:
                imprimirPessoas(pessoa, contador);
                break;
            case 3: {
                Data dataDefinida;
                if(contador!=0){
                    printf("Insira a data: (dia mes ano): ");
                    scanf("%d %d %d", &dataDefinida.dia, &dataDefinida.mes, &dataDefinida.ano);
                }
                imprimirPessoasAntesData(dataDefinida, pessoa, contador);
                break;
            }
            case 4:
                printf("Programa encerrado!!");
                break;
            default:
                printf("Opcao invalida!! Tente novamente...\n");
        }
    }while(controle!=4);
    return 0;
}