#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define tamanho 100

typedef struct dataNascimento{
    int dia;
    int mes;
    int ano;
} DataNascimento;

typedef struct funcionarios {
    char nome[30];
    int idade;
    char sexo[10];
    int cpf;
    DataNascimento nascimento;
    int codigoSetor;
    char cargo[30];
    float salario;
} Funcionarios;

void inserirFuncionario(Funcionarios funcionario[], int *contador){
    if(*contador<tamanho){
        printf("Insira os dados do %d funcionario\n", *contador+1);

        printf("Nome: \n");
        fgets(funcionario[*contador].nome, 30, stdin);

        puts("Idade:");
        scanf("%d", &funcionario[*contador].idade);
        getchar();

        puts("Sexo: (M/F)");
        fgets(funcionario[*contador].sexo, 10, stdin);

        puts("CPF: (Digite sem inserir ponto ou hifen)");
        scanf("%d", &funcionario[*contador].cpf);

        puts("Data nascimento: (Separados por espaco: xx xx xxxx)");
        scanf("%d %d %d", &funcionario[*contador].nascimento.dia, &funcionario[*contador].nascimento.mes, &funcionario[*contador].nascimento.ano);
        
        puts("Codigo setor:");
        scanf("%d", &funcionario[*contador].codigoSetor);
        getchar();

        puts("Cargo:");
        fgets(funcionario[*contador].cargo, 30, stdin);

        puts("Salario:");
        scanf("%f", &funcionario[*contador].salario);
        
        (*contador) ++;

        puts("FUNCIONARIO REGISTRADO!!\n");
    }else{
        puts("Limite atingido!!");
    }
}

void imprimirDadosFuncionarios(Funcionarios funcionario[], int contador){
    if(contador==0){
        puts("Sem funcionarios registrados!! Aperte 1 para inserir um funcionario.");
    }else{
        for(int i=0; i<contador; i++){
            printf("--------------------------------\n");
            printf("|Funcionario  %d|\n", i+1);
            printf("Nome: %s\n", funcionario[i].nome);
            printf("Idade: %d\n", funcionario[i].idade);
            printf("Sexo: %s\n", funcionario[i].sexo);
            printf("CPF: %d\n", funcionario[i].cpf);
            printf("Data de Nascimento: %d/%d/%d\n", funcionario[i].nascimento.dia, funcionario[i].nascimento.mes, funcionario[i].nascimento.ano);
            printf("Codigo do Setor: %d\n", funcionario[i].codigoSetor);
            printf("Cargo: %s\n", funcionario[i].cargo);
            printf("Salario: %.2f\n", funcionario[i].salario);
            }
    }
}

int main(){
    Funcionarios funcionario[tamanho];
    int contador = 0;
    int controle;
    do{
        puts("-----------REGISTRO FUNCIONARIOS-----------\n");
        puts("Selecione a opcao que deseja fazer:");
        puts("1-Inserir novo funcionario");
        puts("2-Imprime dados dos fucionarios");
        puts("3-Encerrar programa");
        scanf("%d", &controle);
        getchar();
        switch(controle){
            case 1:
                inserirFuncionario(funcionario, &contador);
                break;
            case 2:
                imprimirDadosFuncionarios(funcionario, contador);
                break;
            case 3:
                printf("Programa encerrado!!");
                break;
            default:
                printf("Opcao invalida!! Tente novamente...\n");
        }
    }while(controle!=3);
    return 0;
}