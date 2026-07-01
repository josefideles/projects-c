/*
Lista encadeada:
Um no, um quadradinho, que aponta para o proximo quadradinho, de forma que ela está toda interligada
exemplo:
//node = no
struct node{
    int valor;
    struct node* next;
};

struct node* lista = null;
A lista estara sempre apontando para o final
1- Aloca escpaco:
malloc(sizeof(node));
2- Colocar o valor:
no -> valor = valor;
no -> next = lista; (A lista aponta para o primeiro)

Ele joga o valor em um no, e o no ira apontar para o proximo no

void excluir(){
    primeiro eu preciso localizar para saber a posicao
    for (node* p = lista; p != null; p = p -> next)
    {
        if (p -> valor == valor)
    }

    anterior -> = p -> next
    free(p);
}
*/

//Criado por GabrielFideles em 2025-03-27
//Questao: Como inserir uma lista simplesmente encadeada

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

typedef struct node
{
    int valor;
    struct no *proximo
} No;

void inserirInicio(No **lista, int num){
    // vamos usar um ponteiro de um ponteiro porque vai receber o endereco de uma variavel, que e o ponteiro, que aponta para o inicio da lista
    No *novo = malloc(sizeof(No));

    if (novo)
    {
        novo->valor = num;
        novo->proximo = *lista;
        *lista = novo;
    }
    else
    {
        printf("Erro ao alocar memoria!\n");
    }
}

void inserirFinal(No **lista, int num){
    No *novo = malloc(sizeof(No));
    No *aux;
    
    if (novo)
    {
        novo->valor = num;
        novo->proximo = NULL;
        
        // e o primeiro?
        if (*lista == NULL)
        {
            *lista = novo;
        }
        else
        {
            aux = *lista;
            while (aux->proximo)
            {
                aux = aux->proximo;
            }
            aux->proximo = novo;
        }
    }
    else
    {
        printf("Erro ao alocar memoria!\n");
    }
}

void inserirMeio(No **lista, int num, int anterior){
    No *novo = malloc(sizeof(No));
    No *aux;
    
    if (novo)
    {
        novo->valor = num;
        
        //e o primeiro?
        if (novo)
        {        
        novo->proximo = *lista;
        *lista = novo;
        }
        else
        {
            aux = *lista;
            while (aux->proximo != anterior && aux->proximo)
            {
                aux = aux->proximo;
            }
            novo->proximo = aux->proximo;
            aux->proximo = novo;
        }
    }
    else
    {
        printf("Erro ao alocar memoria!\n");
    }
}

void imprimirLista(No *no){
    printf("\n\tLista: ");
    while (no)
    {
        printf("%d ", no->valor);
        no = no->proximo;
    }
    printf("\n\n");
}

int main(){
    No *no = NULL;
    int opcao, num, anterior;

    do
    {
        printf("\n\t0- Sair\n\t1- Inserir no Inicio\n\t2- Inserir no Final\n\t3-Inserir no Meio\n\t4- Imprimir Lista");
        scanf("%d", &opcao);
        
        switch (opcao)
        {
            case 1:
                printf("Insira um numero: ");
                scanf("%d", &num);
                inserirInicio(&no, num);            
                break;
            case 2:
                printf("Insira um numero: ");
                scanf("%d", &num);
                inserirFinal(&no, num);            
                break;
            case 3:
                printf("Insira um numero: ");
                scanf("%d", &num);
                printf("Insira a referencia: ");
                scanf("%d", &anterior);
                
                inserirMeio(&no, num, anterior);            
                break;
            case 4:
                imprimirLista(no);
                break;
        
        default:
            if (opcao != 0)
            {
                printf("Opcao invalida!\n");
            }
            
        }
    } while (opcao != 0);
    
    return 0;
}