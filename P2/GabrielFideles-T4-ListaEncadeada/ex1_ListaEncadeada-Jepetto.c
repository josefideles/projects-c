#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_PRODUTOS 100
#define TAM_NOME 100
#define TAM_CATEGORIA 50
#define TAM_DATA 11

typedef struct {
    int codigo;
    char nome[TAM_NOME];
    char categoria[TAM_CATEGORIA];
    char data_fabri[TAM_DATA];
    char data_venci[TAM_DATA];
    float preco;
} Produto;

typedef struct node {
    Produto produto;
    struct node *next;
} Node;

Node *produtos = NULL; 
int total_produtos = 0;
static int proximo_codigo = 1;


void add_produto() {
    if (total_produtos >= MAX_PRODUTOS) {
        printf("Limite de produtos atingido.\n");
        return;
    }
    
    Produto novo;
    novo.codigo = proximo_codigo++;
    
    printf("Nome: ");
    scanf(" %[^\n]", novo.nome);
    
    printf("Categoria: ");
    scanf(" %[^\n]", novo.categoria);
    
    printf("Data Fabricacao (DD/MM/AAAA): ");
    scanf("%s", novo.data_fabri);
    
    printf("Data Vencimento (DD/MM/AAAA): ");
    scanf("%s", novo.data_venci);
    
    printf("Preco: ");
    scanf("%f", &novo.preco);
    
    Node *novoNo = (Node *)malloc(sizeof(Node));
    if (novoNo == NULL) {
        printf("Erro de alocacao.\n");
        return;
    }
    novoNo->produto = novo;
    novoNo->next = produtos;
    produtos = novoNo;
    
    total_produtos++;
    
    printf("Produto cadastrado. Codigo: %d\n", novo.codigo);
}


void rmv_produto(int codigo) {
    Node *atual = produtos, *anterior = NULL;
    
    while (atual != NULL) {
        if (atual->produto.codigo == codigo) {
            if (anterior == NULL) {
                produtos = atual->next;
            } else {
                anterior->next = atual->next;
            }
            free(atual);
            total_produtos--;
            printf("Produto removido.\n");
            return;
        }
        anterior = atual;
        atual = atual->next;
    }
    printf("Produto nao encontrado.\n");
}


void consultarp_codigo(int codigo) {
    Node *atual = produtos;
    while (atual != NULL) {
        if (atual->produto.codigo == codigo) {
            printf("Codigo: %d\n", atual->produto.codigo);
            printf("Nome: %s\n", atual->produto.nome);
            printf("Categoria: %s\n", atual->produto.categoria);
            printf("Fabricacao: %s\n", atual->produto.data_fabri);
            printf("Vencimento: %s\n", atual->produto.data_venci);
            printf("Preco: R$%.2f\n", atual->produto.preco);
            return;
        }
        atual = atual->next;
    }
    printf("Produto nao encontrado!\n");
}


void consultarp_nome(char *nome) {
    Node *atual = produtos;
    while (atual != NULL) {
        if (strcmp(atual->produto.nome, nome) == 0) {
            printf("Codigo: %d\n", atual->produto.codigo);
            printf("Nome: %s\n", atual->produto.nome);
            printf("Categoria: %s\n", atual->produto.categoria);
            printf("Fabricacao: %s\n", atual->produto.data_fabri);
            printf("Vencimento: %s\n", atual->produto.data_venci);
            printf("Preco: R$%.2f\n", atual->produto.preco);
            return;
        }
        atual = atual->next;
    }
    printf("Produto nao encontrado!\n");
}


void listar_tudo() {
    if (produtos == NULL) {
        printf("Nenhum produto cadastrado!\n");
        return;
    }
    
    Node *atual = produtos;
    while (atual != NULL) {
        printf("[%d] %s - R$%.2f\n", 
            atual->produto.codigo, 
            atual->produto.nome, 
            atual->produto.preco
        );
        atual = atual->next;
    }
}


void att_preco(int codigo, float novoPreco) {
    Node *atual = produtos;
    while (atual != NULL) {
        if (atual->produto.codigo == codigo) {
            atual->produto.preco = novoPreco;
            printf("Preco atualizado!\n");
            return;
        }
        atual = atual->next;
    }
    printf("Produto nao encontrado!\n");
}

int main() {
    int opcao, codigo;
    char nome[TAM_NOME];
    float novoPreco;

    do {
        printf("\n--- MENU ---\n");
        printf("1. Cadastrar produto\n");
        printf("2. Remover produto\n");
        printf("3. Consultar por codigo\n");
        printf("4. Consultar por nome\n");
        printf("5. Listar todos\n");
        printf("6. Atualizar preco\n");
        printf("0. Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        switch(opcao) {
            case 1:
                add_produto();
                break;
            case 2:
                printf("Codigo para remover: ");
                scanf("%d", &codigo);
                rmv_produto(codigo);
                break;
            case 3:
                printf("Codigo para consultar: ");
                scanf("%d", &codigo);
                consultarp_codigo(codigo);
                break;
            case 4:
                printf("Nome para consultar: ");
                scanf(" %[^\n]", nome);
                consultarp_nome(nome);
                break;
            case 5:
                listar_tudo();
                break;
            case 6:
                printf("Codigo do produto: ");
                scanf("%d", &codigo);
                printf("Novo preco: ");
                scanf("%f", &novoPreco);
                att_preco(codigo, novoPreco);
                break;
        }
        getchar();
        printf("\nPressione ENTER para continuar...");
        getchar();
        system("clear || cls");
    } while(opcao != 0);

    Node *atual = produtos;
    while (atual != NULL) {
        Node *temp = atual;
        atual = atual->next;
        free(temp);
    }

    return 0;
}