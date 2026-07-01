#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Pista {
    int id;
    char nome[50];
    float comprimento;
    char superficie[30];
    struct Pista *prox;
} Pista;

void limpar_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

Pista* criar_pista() {
    Pista *nova = malloc(sizeof(Pista));
    if (!nova) {
        printf("Erro ao alocar memória.\n");
        exit(1);
    }

    printf("ID da pista: ");
    scanf("%d", &nova->id);
    limpar_buffer();

    printf("Nome da pista: ");
    fgets(nova->nome, sizeof(nova->nome), stdin);
    nova->nome[strcspn(nova->nome, "\n")] = '\0'; 
    printf("Comprimento (em metros): ");
    scanf("%f", &nova->comprimento);
    limpar_buffer();

    printf("Superfície: ");
    fgets(nova->superficie, sizeof(nova->superficie), stdin);
    nova->superficie[strcspn(nova->superficie, "\n")] = '\0';  
    nova->prox = NULL;
    return nova;
}

void inserir_pista(Pista **lista, Pista *nova) {
    if (*lista == NULL) {
        *lista = nova;
    } else {
        Pista *atual = *lista;
        while (atual->prox != NULL) {
            atual = atual->prox;
        }
        atual->prox = nova;
    }
}

void listar_pistas_disponiveis(Pista *lista) {
    if (lista == NULL) {
        printf("Nenhuma pista disponível.\n");
        return;
    }

    printf("\n--- Pistas Disponíveis ---\n");
    while (lista != NULL) {
        printf("[ID %d] %s | %.1f m | Superfície: %s\n",
               lista->id, lista->nome, lista->comprimento, lista->superficie);
        lista = lista->prox;
    }
}

void liberar_pistas(Pista **lista) {
    while (*lista != NULL) {
        Pista *tmp = *lista;
        *lista = (*lista)->prox;
        free(tmp);
    }
}

int main() {
    Pista *listaPistas = NULL;
    int opcao;

    do {
        printf("\n--- MENU ---\n");
        printf("1. Cadastrar Pista\n");
        printf("2. Listar Pistas Disponíveis\n");
        printf("3. Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);
        limpar_buffer();

        switch (opcao) {
            case 1:
                inserir_pista(&listaPistas, criar_pista());
                break;
            case 2:
                listar_pistas_disponiveis(listaPistas);
                break;
            case 3:
                liberar_pistas(&listaPistas);
                printf("Encerrando...\n");
                break;
            default:
                printf("Opção inválida.\n");
        }

    } while (opcao != 3);

    return 0;
}

