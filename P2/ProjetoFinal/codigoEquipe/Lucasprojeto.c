#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Aviao {
    int id;
    char nome[50];
    char modelo[50];
    char fabricante[50];
    char codigoVoo[10];
    int maxPassageiros;
    int velocidadeMax;
    struct Aviao* prox;
} Aviao;

typedef struct NoFila {
    Aviao* aviao;
    struct NoFila* prox;
} NoFila;

typedef struct {
    NoFila* inicio;
    NoFila* fim;
    int tamanho;
} FilaAvioes;

typedef struct {
    int id;
    char nome[50];
    float comprimento;
    char superficie[30];
    FilaAvioes filaEspera;
} Pista;

typedef struct {
    int id;
    char nome[50];
    char codigoIATA[4];
    char tipo[10];
    int capacidadePassageiros;
    Aviao* listaAvioes;
    Pista* pistas;
    int qtdPistas;
} Aeroporto;

Aeroporto aeroporto;

void inicializarFila(FilaAvioes* fila) {
    fila->inicio = NULL;
    fila->fim = NULL;
    fila->tamanho = 0;
}

void inicializarAeroporto() {
    aeroporto.listaAvioes = NULL;
    aeroporto.pistas = NULL;
    aeroporto.qtdPistas = 0;
}

void cadastrarAeroporto() {
    printf("=== Cadastro do Aeroporto ===\n");
    printf("ID: ");
    scanf("%d", &aeroporto.id);
    getchar();
    printf("Nome: ");
    fgets(aeroporto.nome, 50, stdin);
    aeroporto.nome[strcspn(aeroporto.nome, "\n")] = 0;

    printf("Codigo IATA (3 letras): ");
    fgets(aeroporto.codigoIATA, 4, stdin);
    getchar();

    printf("Tipo (publico ou privado): ");
    fgets(aeroporto.tipo, 10, stdin);
    aeroporto.tipo[strcspn(aeroporto.tipo, "\n")] = 0;

    printf("Capacidade Anual de Passageiros: ");
    scanf("%d", &aeroporto.capacidadePassageiros);

    printf("Cadastro realizado com sucesso!\n");
}

void visualizarAeroporto() {
    printf("\n=== Informacoes do Aeroporto ===\n");
    printf("ID: %d\n", aeroporto.id);
    printf("Nome: %s\n", aeroporto.nome);
    printf("Codigo IATA: %s\n", aeroporto.codigoIATA);
    printf("Tipo: %s\n", aeroporto.tipo);
    printf("Capacidade Anual de Passageiros: %d\n", aeroporto.capacidadePassageiros);
    printf("Quantidade de Avioes: (em breve)\n");
    printf("Quantidade de Pistas: %d\n", aeroporto.qtdPistas);
}

void cadastrarAviao() {
    Aviao* novo = (Aviao*)malloc(sizeof(Aviao));
    printf("=== Cadastro de Aviao ===\n");
    printf("ID: ");
    scanf("%d", &novo->id);
    getchar();
    printf("Nome: ");
    fgets(novo->nome, 50, stdin);
    novo->nome[strcspn(novo->nome, "\n")] = 0;

    printf("Modelo: ");
    fgets(novo->modelo, 50, stdin);
    novo->modelo[strcspn(novo->modelo, "\n")] = 0;

    printf("Fabricante: ");
    fgets(novo->fabricante, 50, stdin);
    novo->fabricante[strcspn(novo->fabricante, "\n")] = 0;

    printf("Codigo do voo: ");
    fgets(novo->codigoVoo, 10, stdin);
    novo->codigoVoo[strcspn(novo->codigoVoo, "\n")] = 0;

    printf("Maximo de passageiros: ");
    scanf("%d", &novo->maxPassageiros);

    printf("Velocidade maxima: ");
    scanf("%d", &novo->velocidadeMax);

    novo->prox = aeroporto.listaAvioes;
    aeroporto.listaAvioes = novo;

    printf("Aviao cadastrado com sucesso!\n");
}

void listarAvioes() {
    Aviao* atual = aeroporto.listaAvioes;
    printf("\n=== Lista de Avioes ===\n");
    while (atual != NULL) {
        printf("ID: %d | Nome: %s | Voo: %s\n", atual->id, atual->nome, atual->codigoVoo);
        atual = atual->prox;
    }
}

void cadastrarPista() {
    aeroporto.qtdPistas++;
    aeroporto.pistas = (Pista*)realloc(aeroporto.pistas, aeroporto.qtdPistas * sizeof(Pista));
    Pista* nova = &aeroporto.pistas[aeroporto.qtdPistas - 1];
    printf("=== Cadastro de Pista ===\n");
    nova->id = aeroporto.qtdPistas;
    printf("Nome: ");
    getchar();
    fgets(nova->nome, 50, stdin);
    nova->nome[strcspn(nova->nome, "\n")] = 0;

    printf("Comprimento: ");
    scanf("%f", &nova->comprimento);
    getchar();

    printf("Superficie: ");
    fgets(nova->superficie, 30, stdin);
    nova->superficie[strcspn(nova->superficie, "\n")] = 0;

    inicializarFila(&nova->filaEspera);

    printf("Pista cadastrada com sucesso!\n");
}

void listarPistas() {
    printf("\n=== Lista de Pistas ===\n");
    for (int i = 0; i < aeroporto.qtdPistas; i++) {
        printf("ID: %d | Nome: %s | Comprimento: %.2f\n", aeroporto.pistas[i].id, aeroporto.pistas[i].nome, aeroporto.pistas[i].comprimento);
    }
}

void menu() {
    int opcao;
    do {
        printf("\n====== MENU ======\n");
        printf("1. Cadastrar Aeroporto\n");
        printf("2. Visualizar Aeroporto\n");
        printf("3. Cadastrar Aviao\n");
        printf("4. Listar Avioes\n");
        printf("5. Cadastrar Pista\n");
        printf("6. Listar Pistas\n");
        printf("0. Sair\n");
        printf("Opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1: cadastrarAeroporto(); break;
            case 2: visualizarAeroporto(); break;
            case 3: cadastrarAviao(); break;
            case 4: listarAvioes(); break;
            case 5: cadastrarPista(); break;
            case 6: listarPistas(); break;
            case 0: printf("Encerrando...\n"); break;
            default: printf("Opcao invalida!\n");
        }
    } while (opcao != 0);
}

int main() {
    inicializarAeroporto();
    menu();
    return 0;
}
