#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define tamanho 5

typedef struct notas{
    float nota1;
    float nota2;
    float nota3;
    float media;
    char resultado[20];
} Notas;

typedef struct aluno{
    int matricula;
    char nome[30];
    Notas notas;
} Aluno;

void inserirAluno(Aluno aluno[], int *contador, float *maiorNota1, float *maiorMedia, float *menorMedia){
    if(*contador<tamanho){
        printf("Insira os dados da %d aluno\n", *contador+1);

        puts("Matricula:");
        scanf("%d", &aluno[*contador].matricula);
        getchar();

        printf("Nome: \n");
        fgets(aluno[*contador].nome, 30, stdin);

        puts("Primeira nota:");
        scanf("%f", &aluno[*contador].notas.nota1);

        puts("Segunda nota:");
        scanf("%f", &aluno[*contador].notas.nota2);

        puts("Terceira nota:");
        scanf("%f", &aluno[*contador].notas.nota3);

        aluno[*contador].notas.media = ((aluno[*contador].notas.nota1 + aluno[*contador].notas.nota2 + aluno[*contador].notas.nota3) /3);

        if(*contador == 0){ //Atribuindo a maior nota ao primeiro aluno para comparar com os proximos
            *maiorNota1 = aluno[*contador].notas.nota1;
            *maiorMedia = aluno[*contador].notas.media;
            *menorMedia = aluno[*contador].notas.media;
        }

        if(*maiorNota1<aluno[*contador].notas.nota1){ //Comparando a maior nota com a nota atribuida do aluno em questao
            *maiorNota1 = aluno[*contador].notas.nota1;
        }

        if(*maiorMedia<aluno[*contador].notas.media){
            *maiorMedia = aluno[*contador].notas.media;
        }if (*menorMedia>aluno[*contador].notas.media){
            *menorMedia = aluno[*contador].notas.media;
        }
        

        if(aluno[*contador].notas.media >= 6 && aluno[*contador].notas.media <= 10){
            strcpy(aluno[*contador].notas.resultado, "Aprovado");
        }else if(aluno[*contador].notas.media < 6 && aluno[*contador].notas.media >= 0){
            strcpy(aluno[*contador].notas.resultado, "Reprovado");
        }
        
        (*contador) ++;

        puts("ALUNO REGISTRADO!!\n");
    }else{
        puts("Limite atingido!!");
    }
}

void imprimirSituacoes(Aluno aluno[], int contador){
    if(contador==0){
        puts("Sem alunos cadastrados!! Aperte 1 para inserir um aluno.");
    }else{
        for(int i=0; i<contador; i++){
            printf("--------------------------------\n");
            printf("|Aluno  %d|\n", i+1);
            printf("Nome: %s\n", aluno[i].nome);
            printf("Situacao: %s\n", aluno[i].notas.resultado);
            }
    }
}

int main(){
    Aluno aluno[tamanho];
    float maiorNota1, maiorMedia, menorMedia;
    int contador = 0;
    //int notaAprovacao = 6;
    int controle;

    do{
        puts("-----------SIGAA NOTAS-----------\n");
        puts("Selecione a opcao que deseja fazer:");
        puts("1-Inserir novo aluno");
        puts("2-Imprime maior primeira nota");
        puts("3-Imprime a maior e menor media");
        puts("4-Imprime as situacoes finais dos alunos");
        puts("5-Encerrar programa");
        scanf("%d", &controle);
        getchar();
        switch(controle){
            case 1:
                inserirAluno(aluno, &contador, &maiorNota1, &maiorMedia, &menorMedia);
                break;
            case 2:
                printf("Maior nota1: %.2f\n", maiorNota1);
                break;
            case 3:
                printf("Maior media: %.2f\n", maiorMedia);
                printf("Menor media: %.2f\n", menorMedia);
                break;
            case 4:
                imprimirSituacoes(aluno, contador);
                break;
            case 5:
                printf("Programa encerrado!!");
                break;
            default:
                printf("Opcao invalida!! Tente novamente...\n");
        }
    }while(controle!=5);
    return 0;
}