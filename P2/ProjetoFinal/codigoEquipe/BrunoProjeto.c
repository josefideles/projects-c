#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_PISTAS 10

typedef struct Aviao {
    int id;
    char nome[50];
    char modelo[50];
    char fabricante[50];
    char codigoVoo[10];
    int maxPassageiros;
    float velocidadeMax;
    struct Aviao *prox;
} Aviao;

typedef struct {
    int id;
    char nome[50];
    int numPistas;
    int numAvioes;
} Aeroporto;

typedef struct {
    int id;
    char nome[50];
    float comprimento;
    char superficie[30];
} Pista;

void cadastrar_aeroporto(Aeroporto *a) {
    printf("ID: "); scanf("%d", &a->id); getchar();
    printf("Nome: "); fgets(a->nome, 50, stdin); strtok(a->nome, "\n");
    a->numPistas = 0;
    a->numAvioes = 0;
}

void visualizar_aeroporto(Aeroporto *a) {
    printf("\n--- Aeroporto ---\n");
    printf("ID: %d\n", a->id);
    printf("Nome: %s\n", a->nome);
    printf("Pistas: %d | Aviões: %d\n", a->numPistas, a->numAvioes);
}

Aviao* criar_aviao() {
    Aviao* novo = malloc(sizeof(Aviao));
    printf("ID: "); scanf("%d", &novo->id); getchar();
    printf("Nome: "); fgets(novo->nome, 50, stdin); strtok(novo->nome, "\n");
    printf("Modelo: "); fgets(novo->modelo, 50, stdin); strtok(novo->modelo, "\n");
    printf("Fabricante: "); fgets(novo->fabricante, 50, stdin); strtok(novo->fabricante, "\n");
    printf("Código do Voo: "); fgets(novo->codigoVoo, 10, stdin); strtok(novo->codigoVoo, "\n");
    printf("Passageiros máx.: "); scanf("%d", &novo->maxPassageiros);
    printf("Velocidade máx (km/h): "); scanf("%f", &novo->velocidadeMax);
    novo->prox = NULL;
    return novo;
}

void inserir_aviao(Aviao **lista, Aviao *novo, Aeroporto *a) {
    if (*lista == NULL) *lista = novo;
    else {
        Aviao *atual = *lista;
        while (atual->prox) atual = atual->prox;
        atual->prox = novo;
    }
    a->numAvioes++;
}

void listar_avioes(Aviao *lista) {
    if (!lista) { printf("Nenhum avião.\n"); return; }
    while (lista) {
        printf("\n[ID %d] %s - %s (%s)\n", lista->id, lista->nome, lista->modelo, lista->fabricante);
        printf("Voo: %s | Passageiros: %d | Velocidade: %.1f km/h\n",
               lista->codigoVoo, lista->maxPassageiros, lista->velocidadeMax);
        lista = lista->prox;
    }
}

Aviao* buscar_aviao(Aviao *lista, int id) {
    while (lista) {
        if (lista->id == id) return lista;
        lista = lista->prox;
    }
    return NULL;
}

void atualizar_aviao(Aviao *lista, int id) {
    Aviao *a = buscar_aviao(lista, id);
    if (!a) return;
    getchar();
    printf("Novo nome: "); fgets(a->nome, 50, stdin); strtok(a->nome, "\n");
    printf("Novo modelo: "); fgets(a->modelo, 50, stdin); strtok(a->modelo, "\n");
    printf("Novo fabricante: "); fgets(a->fabricante, 50, stdin); strtok(a->fabricante, "\n");
    printf("Novo código: "); fgets(a->codigoVoo, 10, stdin); strtok(a->codigoVoo, "\n");
    printf("Capacidade: "); scanf("%d", &a->maxPassageiros);
    printf("Velocidade: "); scanf("%f", &a->velocidadeMax);
}

void remover_aviao(Aviao **lista, int id, Aeroporto *a) {
    Aviao *ant = NULL, *atual = *lista;
    while (atual && atual->id != id) {
        ant = atual;
        atual = atual->prox;
    }
    if (!atual) return;
    if (!ant) *lista = atual->prox;
    else ant->prox = atual->prox;
    free(atual);
    a->numAvioes--;
}

void liberar_avioes(Aviao **lista) {
    while (*lista) {
        Aviao *tmp = *lista;
        *lista = (*lista)->prox;
        free(tmp);
    }
}

void cadastrar_pista(Pista pistas[], int *total) {
    if (*total >= MAX_PISTAS) {
        printf("Limite máximo atingido.\n");
        return;
    }
    Pista *p = &pistas[*total];
    printf("ID: "); scanf("%d", &p->id); getchar();
    printf("Nome: "); fgets(p->nome, 50, stdin); strtok(p->nome, "\n");
    printf("Comprimento (m): "); scanf("%f", &p->comprimento); getchar();
    printf("Superfície: "); fgets(p->superficie, 30, stdin); strtok(p->superficie, "\n");
    (*total)++;
}

void listar_pistas(Pista pistas[], int total) {
    if (total == 0) { printf("Nenhuma pista.\n"); return; }
    for (int i = 0; i < total; i++) {
        printf("\n[ID %d] %s | %.1fm | %s\n",
               pistas[i].id, pistas[i].nome, pistas[i].comprimento, pistas[i].superficie);
    }
}

int buscar_pista(Pista pistas[], int total, int id) {
    for (int i = 0; i < total; i++)
        if (pistas[i].id == id) return i;
    return -1;
}

void atualizar_pista(Pista pistas[], int total, int id) {
    int i = buscar_pista(pistas, total, id);
    if (i == -1) return;
    getchar();
    printf("Novo nome: "); fgets(pistas[i].nome, 50, stdin); strtok(pistas[i].nome, "\n");
    printf("Novo comprimento: "); scanf("%f", &pistas[i].comprimento); getchar();
    printf("Nova superfície: "); fgets(pistas[i].superficie, 30, stdin); strtok(pistas[i].superficie, "\n");
}

void remover_pista(Pista pistas[], int *total, int id) {
    int i = buscar_pista(pistas, *total, id);
    if (i == -1) return;
    for (int j = i; j < *total - 1; j++)
        pistas[j] = pistas[j + 1];
    (*total)--;
}

int main() {
    Aviao *listaAvioes = NULL;
    Aeroporto aeroporto;
    Pista pistas[MAX_PISTAS];
    int totalPistas = 0;
    int aeroOk = 0;
    int opcao, id;

    do {
        printf("\n--- MENU ---\n");
        printf("1. Cadastrar Aeroporto\n");
        printf("2. Visualizar Aeroporto\n");
        printf("3. Cadastrar Avião\n");
        printf("4. Listar Aviões\n");
        printf("5. Atualizar Avião\n");
        printf("6. Remover Avião\n");
        printf("7. Cadastrar Pista\n");
        printf("8. Listar Pistas\n");
        printf("9. Atualizar Pista\n");
        printf("10. Remover Pista\n");
        printf("11. Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1: cadastrar_aeroporto(&aeroporto); aeroOk = 1; break;
            case 2: if (aeroOk) visualizar_aeroporto(&aeroporto); break;
            case 3: if (aeroOk) inserir_aviao(&listaAvioes, criar_aviao(), &aeroporto); break;
            case 4: listar_avioes(listaAvioes); break;
            case 5: printf("ID: "); scanf("%d", &id); atualizar_aviao(listaAvioes, id); break;
            case 6: printf("ID: "); scanf("%d", &id); remover_aviao(&listaAvioes, id, &aeroporto); break;
            case 7: if (aeroOk) { cadastrar_pista(pistas, &totalPistas); aeroporto.numPistas++; } break;
            case 8: listar_pistas(pistas, totalPistas); break;
            case 9: printf("ID: "); scanf("%d", &id); atualizar_pista(pistas, totalPistas, id); break;
            case 10: printf("ID: "); scanf("%d", &id); remover_pista(pistas, &totalPistas, id); aeroporto.numPistas--; break;
            case 11: liberar_avioes(&listaAvioes); break;
        }

    } while (opcao != 11);

    return 0;
}
