//Criado por GabrielFideles em 2025-03-27
//Questao:

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

typedef struct data {
    int dia, mes, ano;
} Data;

typedef struct produto {
    int codigo;
    char nomeProduto[30];
    char categoriaProduto[30];
    Data dataFabricacao;
    Data dataVencimento;
    float preco;
} Produto;

typedef struct node {
    Produto produto;
    struct node *next;
} Node;

Node *inicio = NULL;
int proximoCodigo = 1;

void cadastrarProduto() {
    Node *novo = (Node *)malloc(sizeof(Node));
    if (!novo) {
        printf("Erro ao alocar memoria!\n");
        return;
    }
    novo->produto.codigo = proximoCodigo++;
    getchar();
    printf("Nome Produto: ");
    fgets(novo->produto.nomeProduto, 30, stdin);
    printf("Categoria Produto: ");
    fgets(novo->produto.categoriaProduto, 30, stdin);
    printf("Data Fabricacao (dd mm aaaa): ");
    scanf("%d %d %d", &novo->produto.dataFabricacao.dia, &novo->produto.dataFabricacao.mes, &novo->produto.dataFabricacao.ano);
    printf("Data Vencimento (dd mm aaaa): ");
    scanf("%d %d %d", &novo->produto.dataVencimento.dia, &novo->produto.dataVencimento.mes, &novo->produto.dataVencimento.ano);
    printf("Preco: ");
    scanf("%f", &novo->produto.preco);
    novo->next = inicio;
    inicio = novo;
    printf("Produto cadastrado com sucesso!\n");
}

void removerProduto(int codigo) {
    Node *atual = inicio, *anterior = NULL;
    while (atual && atual->produto.codigo != codigo) {
        anterior = atual;
        atual = atual->next;
    }
    if (!atual) {
        printf("Codigo nao encontrado!\n");
        return;
    }
    if (!anterior) inicio = atual->next;
    else anterior->next = atual->next;
    free(atual);
    printf("Produto removido com sucesso!\n");
}

void consultarCodigo(int codigo) {
    Node *atual = inicio;
    while (atual) {
        if (atual->produto.codigo == codigo) {
            printf("Codigo: %d\nNome: %sCategoria: %sData Fabricacao: %d/%d/%d\nData Vencimento: %d/%d/%d\nPreco: %.2f\n",
                atual->produto.codigo, atual->produto.nomeProduto, atual->produto.categoriaProduto,
                atual->produto.dataFabricacao.dia, atual->produto.dataFabricacao.mes, atual->produto.dataFabricacao.ano,
                atual->produto.dataVencimento.dia, atual->produto.dataVencimento.mes, atual->produto.dataVencimento.ano,
                atual->produto.preco);
            return;
        }
        atual = atual->next;
    }
    printf("Codigo nao encontrado!\n");
}

void consultarNome(char nome[]) {
    Node *atual = inicio;
    while (atual) {
        if (strcmp(atual->produto.nomeProduto, nome) == 0) {
            printf("Codigo: %d\nNome: %sCategoria: %sData Fabricacao: %d/%d/%d\nData Vencimento: %d/%d/%d\nPreco: %.2f\n",
                atual->produto.codigo, atual->produto.nomeProduto, atual->produto.categoriaProduto,
                atual->produto.dataFabricacao.dia, atual->produto.dataFabricacao.mes, atual->produto.dataFabricacao.ano,
                atual->produto.dataVencimento.dia, atual->produto.dataVencimento.mes, atual->produto.dataVencimento.ano,
                atual->produto.preco);
            return;
        }
        atual = atual->next;
    }
    printf("Nome nao encontrado!\n");
}

void listarProdutos() {
    Node *atual = inicio;
    if (!atual) {
        printf("Nenhum produto cadastrado!\n");
        return;
    }
    while (atual) {
        printf("Codigo: %d\nNome: %sCategoria: %sData Fabricacao: %d/%d/%d\nData Vencimento: %d/%d/%d\nPreco: %.2f\n\n",
            atual->produto.codigo, atual->produto.nomeProduto, atual->produto.categoriaProduto,
            atual->produto.dataFabricacao.dia, atual->produto.dataFabricacao.mes, atual->produto.dataFabricacao.ano,
            atual->produto.dataVencimento.dia, atual->produto.dataVencimento.mes, atual->produto.dataVencimento.ano,
            atual->produto.preco);
        atual = atual->next;
    }
}

void alterarPreco(int codigo, float novoPreco) {
    Node *atual = inicio;
    while (atual) {
        if (atual->produto.codigo == codigo) {
            atual->produto.preco = novoPreco;
            printf("Preco atualizado para %.2f\n", novoPreco);
            return;
        }
        atual = atual->next;
    }
    printf("Codigo nao encontrado!\n");
}

int main() {
    int controle, codigo;
    float preco;
    char nome[30];
    
    do {
        printf("Selecione a opcao que deseja realizar:\n"
            "0- Encerrar programa;\n"
            "1- Cadastrar novo produto;\n"
            "2- Remover produto;\n"
            "3- Consultar informacoes do produto pelo codigo;\n"
            "4- Consultar informacoes do produto pelo nome;\n"
            "5- Listar produtos cadastrados;\n"
            "6- Atualizar preco do produto;\n");
            scanf("%d", &controle);

        switch (controle) {
            case 1: 
                cadastrarProduto(); 
                break;
            case 2: 
                printf("Codigo: "); 
                scanf("%d", &codigo); 
                removerProduto(codigo); 
                break;
            case 3: 
                printf("Codigo: "); 
                scanf("%d", &codigo); 
                consultarCodigo(codigo); 
                break;
            case 4: 
                getchar(); 
                printf("Nome: "); 
                fgets(nome, 30, stdin); 
                consultarNome(nome); 
                break;
            case 5: 
                listarProdutos(); 
                break;
            case 6: 
                printf("Codigo: "); 
                scanf("%d", &codigo); 
                printf("Novo preco: "); 
                scanf("%f", &preco); 
                alterarPreco(codigo, preco); 
                break;
            case 0: 
                printf("Programa encerrado!\n"); 
                break;
            default: 
                printf("Opcao invalida!\n");
        }
    } while (controle != 0);
    return 0;
}
