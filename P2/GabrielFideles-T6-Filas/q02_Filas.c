//Criado por GabrielFideles em 2025-04-10
//Questao:

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

typedef struct processo{
    int numero;
    char nome[50];
    struct processo* proximo;
} Processo;

typedef struct fila{
    Processo* proximo;
    Processo* anterior;
} Fila;

void inicializarFila(Fila* fila){
    fila->proximo = NULL;
    fila->anterior = NULL;
}

int filaVazia(Fila* fila){
    return(fila->proximo == NULL);
}

void adicionarProcesso(Fila* fila, int *identificador){
    Processo* novo = (Processo*)malloc(sizeof(Processo));

    if (novo == NULL)
    {
        printf("Erro ao alocar memoria");
        return;
    }
    
    char nomeProcesso[50];
    printf("Qual o nome do Processo?\n");
    getchar(); 
    fgets(nomeProcesso, 50, stdin);
    nomeProcesso[strcspn(nomeProcesso, "\n")] = '\0';

    strcpy(novo->nome, nomeProcesso);
    novo->numero = *identificador;
    novo->proximo = NULL;

    if (filaVazia(fila))
    {
        fila->proximo = novo;
    }
    else
    {
        fila->anterior->proximo = novo;
    }
    
    fila->anterior = novo;

    printf("Processo %d para %s adicionado a fila\n", novo->numero, novo->nome);
    (*identificador)++;
}

void retirarProcesso(Fila*fila){
    if (filaVazia(fila))
    {
        printf("Fila vazia!\n");
        return;
    }
    
    Processo* temp = fila->proximo;
    fila->proximo = fila->proximo->proximo;
    
    if (fila->proximo == NULL)
    {
        fila->anterior = NULL;
    }
    
    printf("Processo %d para %s retirado da fila\n", temp->numero, temp->nome);
    free(temp);
}

void imprimirFila(Fila* fila){
    if (filaVazia(fila))
    {
        printf("Fila vazia!\n");
        return;
    }

    printf("Lista de processos:\n");

    Processo* atual = fila->proximo;
    while (atual != NULL)
    {
        printf("Numero processo: %d, Nome processo: %s\n", atual->numero, atual->nome);
        atual = atual->proximo;
    }
}

void quantidadeProcessos(Fila* fila){
    int qtdProcessos = 0;
    if (filaVazia(fila))
    {
        printf("Fila vazia! ");
    }
    else
    {
        Processo* atual = fila->proximo;

        while (atual != NULL)
        {
            atual = atual->proximo;
            qtdProcessos++;
        }
    }
    
    printf("%d processos na fila!\n", qtdProcessos);
}

void informacoesUltimoProcesso(Fila* fila){
    if (filaVazia(fila))
    {
        printf("Fila vazia! Sem processos!\n");
        return;
    }
    
    printf("Informacoes ultimo processo:\nNumero processo: %d,\nNome processo: %s\n", fila->proximo->numero, fila->proximo->nome);
}

int main(){
    Fila fila;
    inicializarFila(&fila);

    int opcao = -1, identificador = 1;
    
    while (opcao!=0)
    {
        printf("\nO que deseja fazer? \n");
        printf("0- Encerrar programa;\n");
        printf("1- Incluir novos processos na fila de processo;\n");
        printf("2- Retirar da fila o processo com o maior tempo de espera;\n");
        printf("3- Imprimir o conteudo da lista de processo em determinado momento;\n");
        printf("4- Listar a quantidadede processos esperando para serem executados;\n");
        printf("5- Informar os dados do processo que esta a mais tempo de espera;\n");
        
        scanf("%d", &opcao);

        switch (opcao)
        {
        case 1: //a) Incluir novos processos na fila de processo
            adicionarProcesso(&fila, &identificador);
            break;
        case 2: //b) Retirar da fila o processo com o maior tempo de espera
            retirarProcesso(&fila);
            break;
        case 3: //c) Imprimir o conteúdo da lista de processo em determinado momento
            imprimirFila(&fila);
            break;
            case 4: //d) Listar a quantidadede processos esperando para serem executados
                quantidadeProcessos(&fila);
            break;
        case 5: //e) Informar os dados do processo que está a mais tempo de espera
            informacoesUltimoProcesso(&fila);
            break;
        default:
            printf("Opcao invalida!\n");
            break;
        }
    }
    
    return 0;
}