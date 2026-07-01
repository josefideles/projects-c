//Criado por GabrielFideles em 2025-04-10
//Questao: Utilizando o código de fila implementado na sala de aula, adapte-o e escreva um programa que simule o controle de uma pista de decolagem de aviões em um aeroporto. Neste programa, o usuário deve ser capaz de realizar as seguintes tarefas: a) Listar o número de aviões aguardando na fila de decolagem; b) Autorizar a decolagem do primeiro avião da fila; c) Adicionar um avião à fila de espera; d) Listar todos os aviões na fila de espera; e) Listar as características do primeiro avião da fila. Considere que os aviões possuem um nome e um número inteiro como identificador. Adicione ouanterior características conforme achar necessário.

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

typedef struct aviao
{
    int id;
    char agencia[30];
    struct aviao* proximo;
} Aviao;

typedef struct fila
{
    Aviao* proximo;
    Aviao* anterior;
} Fila;

void inicializarFila(Fila* fila){
    fila->proximo = NULL;
    fila->anterior = NULL;
}

int filaVazia(Fila* fila){
    return(fila->proximo == NULL);
}

void adicionarAviao(Fila* fila, int *identificador){
    Aviao* novo = (Aviao*)malloc(sizeof(Aviao));
    
    if (novo == NULL)
    {
        printf("Erro ao alocar memoria!\n");
        return;
    }
    
    char nomeAgencia[30];
    printf("Qual a agencia do aviao?\n");
    getchar(); 
    fgets(nomeAgencia, 30, stdin);
    nomeAgencia[strcspn(nomeAgencia, "\n")] = '\0'; // Remove a quebra de linha por caractere nulo
    //size_t len = strlen(nomeAgencia);if (len > 0 && nomeAgencia[len - 1] == '\n'){nomeAgencia[len - 1] = '\0';} // Remove a quebra de linha por caractere nulo. mesma coisa da de cima, porem de outra forma

    strcpy(novo->agencia, nomeAgencia);
    novo->id = *identificador;
    novo->proximo = NULL;

    if (filaVazia(fila))
    {
        fila->proximo = novo;
    } else
    {
        fila->anterior->proximo = novo;
    }
    fila->anterior = novo;
    printf("Aviao %d da %s adicionado a fila\n", novo->id, novo->agencia);
    (*identificador)++;
}

void removerAviao(Fila* fila){
    if (filaVazia(fila))
    {
        printf("Sem avioes para decolar. Fila vazia!\n");
        return;
    }
    
    Aviao* temp = fila->proximo;
    fila->proximo = fila->proximo->proximo;
    
    if(fila->proximo == NULL)
    {
        fila->anterior = NULL;
    }
    
    printf("Aviao %d da %s removido da fila\n", temp->id, temp->agencia);
    free(temp);
}

void qtdAviaoFila(Fila* fila){
    int tamanhoFila = 0;

    if (filaVazia(fila))
    {
        printf("Fila vazia!\n");
    } 
    else
    {
        Aviao* atual = fila->proximo;

        while (atual != NULL)
        {
            atual = atual->proximo;
            tamanhoFila++;
        }
    }
    
    printf("%d aviao na fila:\n", tamanhoFila);
}

void imprimirFila(Fila* fila){
    if (filaVazia(fila))
    {
        printf("Fila vazia!\n");
        return;
    }
    
    Aviao* atual = fila->proximo;
    printf("Aviao na fila:\n");
    while (atual != NULL)
    {
        printf("ID aviao: %d, Agencia: %s\n", atual->id, atual->agencia);
        atual = atual->proximo;
    }
}

void informacoesAviaoDecolagem(Fila* fila){
    if (filaVazia(fila))
    {
        printf("Fila Vazia!\n");
        return;
    }
    
    printf("Informacoes aviao decolagem. Primeiro da fila:\n");
    printf("ID aviao: %d, Agencia: %s\n", fila->proximo->id, fila->proximo->agencia);
}

int main(){
    Fila fila;
    inicializarFila(&fila);
    int opcao = -1, identificador = 1;
    
    while (opcao!=0)
    {
        printf("\nO que deseja fazer? \n");
        printf("0- Encerrar programa;\n");
        printf("1- Listar o numero de avioes aguardando na fila de decolagem;\n");
        printf("2- Autorizar a decolagem do primeiro aviao da fila;\n");
        printf("3- Adicionar um aviao a fila de espera;\n");
        printf("4- Listar todos os avioes na fila de espera;\n");
        printf("5- Listar as caracteristicas do primeiro aviao da fila;\n");
        
        scanf("%d", &opcao);

        switch (opcao)
        {
        case 1: //a) Listar o número de aviões aguardando na fila de decolagem;
            if (filaVazia(&fila))
            {
                printf("Nao ha avioes na fila!\n");
            } else
            {
                qtdAviaoFila(&fila);
            }
            break;
        case 2: //b) Autorizar a decolagem do primeiro avião da fila;
            removerAviao(&fila);
            break;
        case 3: //c) Adicionar um avião à fila de espera;
            adicionarAviao(&fila, &identificador);
            break;
        case 4: //d) Listar todos os aviões na fila de espera;
            imprimirFila(&fila);
            break;
        case 5: //e)Listar as características do primeiro avião da fila
            informacoesAviaoDecolagem(&fila);
            break;
        default:
            printf("Opcao invalida!\n");
            break;
        }
    }
    
    return 0;
}