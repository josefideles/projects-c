#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h> 


typedef struct Pista {
    int id;
    char nome[50];
    float comprimento;
    int ocupada; 
    struct Pista *prox;
} Pista;

typedef struct Aviao {
    int id;
    char modelo[50];
    char codigoVoo[10];
    int estado; // 0 = solo, 1 = voando
    struct Aviao *prox;
} Aviao;

typedef struct Aeroporto {
    int id;
    char nome[50];
    char codigoIATA[4];
    int capacidade;
    Pista *pistas;
    Aviao *avioes;
    struct Aeroporto *prox;
} Aeroporto;


void cadastrarAeroporto(Aeroporto **lista);
void listarAeroportos(Aeroporto *lista);
Aeroporto* buscarAeroporto(Aeroporto *lista, int id);

void cadastrarAviao(Aeroporto *aero);
void listarAvioes(Aeroporto *aero);
void autorizarDecolagem(Aeroporto *aero);
void autorizarPouso(Aeroporto *aero);

void cadastrarPista(Aeroporto *aero);
void listarPistas(Aeroporto *aero);

void menuPrincipal();
void menuAeroporto(Aeroporto *aero);


void cadastrarAeroporto(Aeroporto **lista) {
    Aeroporto *novo = (Aeroporto*)malloc(sizeof(Aeroporto));
    
    printf("\n--- Cadastro de Aeroporto ---\n");
    printf("ID: "); scanf("%d", &novo->id); getchar();
    printf("Nome: "); fgets(novo->nome, 50, stdin); novo->nome[strcspn(novo->nome, "\n")] = '\0';
    printf("Código IATA (3 letras): "); fgets(novo->codigoIATA, 4, stdin); getchar();
    printf("Capacidade: "); scanf("%d", &novo->capacidade); getchar();
    
    novo->pistas = NULL;
    novo->avioes = NULL;
    novo->prox = *lista;
    *lista = novo;
    
    printf("Aeroporto cadastrado com sucesso!\n");
}

void listarAeroportos(Aeroporto *lista) {
    printf("\n--- Aeroportos Cadastrados ---\n");
    while(lista) {
        printf("\nID: %d | %s (%s)\n", lista->id, lista->nome, lista->codigoIATA);
        printf("Capacidade: %d aviões\n", lista->capacidade);
        
       
        int avioes = 0;
        Aviao *a = lista->avioes;
        while(a) { avioes++; a = a->prox; }
        printf("Aviões: %d\n", avioes);
        
       
        int pistas = 0;
        Pista *p = lista->pistas;
        while(p) { pistas++; p = p->prox; }
        printf("Pistas: %d\n", pistas);
        
        lista = lista->prox;
    }
}

void cadastrarAviao(Aeroporto *aero) {
    Aviao *novo = (Aviao*)malloc(sizeof(Aviao));
    
    printf("\n--- Cadastro de Avião ---\n");
    printf("ID: "); scanf("%d", &novo->id); getchar();
    printf("Modelo: "); fgets(novo->modelo, 50, stdin); novo->modelo[strcspn(novo->modelo, "\n")] = '\0';
    printf("Código do Voo: "); fgets(novo->codigoVoo, 10, stdin); novo->codigoVoo[strcspn(novo->codigoVoo, "\n")] = '\0';
    novo->estado = 0; // No solo
    novo->prox = aero->avioes;
    aero->avioes = novo;
    
    printf("Avião cadastrado com sucesso!\n");
}

void listarAvioes(Aeroporto *aero) {
    printf("\n--- Aviões no Aeroporto %s ---\n", aero->nome);
    Aviao *a = aero->avioes;
    while(a) {
        printf("\nID: %d | %s (%s)\n", a->id, a->modelo, a->codigoVoo);
        printf("Status: %s\n", a->estado ? "Voando" : "No solo");
        a = a->prox;
    }
}

void cadastrarPista(Aeroporto *aero) {
    Pista *nova = (Pista*)malloc(sizeof(Pista));
    
    printf("\n--- Cadastro de Pista ---\n");
    printf("ID: "); scanf("%d", &nova->id); getchar();
    printf("Nome: "); fgets(nova->nome, 50, stdin); nova->nome[strcspn(nova->nome, "\n")] = '\0';
    printf("Comprimento (m): "); scanf("%f", &nova->comprimento); getchar();
    nova->ocupada = 0;
    nova->prox = aero->pistas;
    aero->pistas = nova;
    
    printf("Pista cadastrada com sucesso!\n");
}

void listarPistas(Aeroporto *aero) {
    printf("\n--- Pistas do Aeroporto %s ---\n", aero->nome);
    Pista *p = aero->pistas;
    while(p) {
        printf("\nID: %d | %s (%.1fm)\n", p->id, p->nome, p->comprimento);
        printf("Status: %s\n", p->ocupada ? "Ocupada" : "Livre");
        p = p->prox;
    }
}

void autorizarDecolagem(Aeroporto *aero) {
    int idAviao, idPista;
    
    printf("\n--- Autorizar Decolagem ---\n");
    printf("ID do avião: "); scanf("%d", &idAviao);
    printf("ID da pista: "); scanf("%d", &idPista);
    
    
    Aviao *aviao = aero->avioes;
    while(aviao && aviao->id != idAviao) aviao = aviao->prox;
    
    
    Pista *pista = aero->pistas;
    while(pista && pista->id != idPista) pista = pista->prox;
    
    if(!aviao || !pista) {
        printf("Avião ou pista não encontrados!\n");
        return;
    }
    
    if(aviao->estado == 1) {
        printf("Avião já está voando!\n");
        return;
    }
    
    if(pista->ocupada) {
        printf("Pista ocupada!\n");
        return;
    }
    
    pista->ocupada = 1;
    printf("Autorização concedida. Avião %s decolando...\n", aviao->modelo);
    sleep(2); // Simula decolagem
    aviao->estado = 1;
    pista->ocupada = 0;
    printf("Avião %s decolou com sucesso!\n", aviao->modelo);
}

void autorizarPouso(Aeroporto *aero) {
    int idAviao, idPista;
    
    printf("\n--- Autorizar Pouso ---\n");
    printf("ID do avião: "); scanf("%d", &idAviao);
    printf("ID da pista: "); scanf("%d", &idPista);
    
    
    Aviao *aviao = aero->avioes;
    while(aviao && aviao->id != idAviao) aviao = aviao->prox;
    
    
    Pista *pista = aero->pistas;
    while(pista && pista->id != idPista) pista = pista->prox;
    
    if(!aviao || !pista) {
        printf("Avião ou pista não encontrados!\n");
        return;
    }
    
    if(aviao->estado == 0) {
        printf("Avião já está no solo!\n");
        return;
    }
    
    if(pista->ocupada) {
        printf("Pista ocupada!\n");
        return;
    }
    
    pista->ocupada = 1;
    printf("Autorização concedida. Avião %s pousando...\n", aviao->modelo);
    sleep(2); // Simula pouso
    aviao->estado = 0;
    pista->ocupada = 0;
    printf("Avião %s pousou com sucesso!\n", aviao->modelo);
}


void menuPrincipal() {
    printf("\n===== CONTROLE AÉREO =====\n");
    printf("1. Cadastrar Aeroporto\n");
    printf("2. Listar Aeroportos\n");
    printf("3. Gerenciar Aeroporto\n");
    printf("0. Sair\n");
    printf("Escolha: ");
}

void menuAeroporto(Aeroporto *aero) {
    int opcao;
    do {
        printf("\n===== GERENCIAMENTO: %s =====\n", aero->nome);
        printf("1. Cadastrar Avião\n");
        printf("2. Listar Aviões\n");
        printf("3. Cadastrar Pista\n");
        printf("4. Listar Pistas\n");
        printf("5. Autorizar Decolagem\n");
        printf("6. Autorizar Pouso\n");
        printf("0. Voltar\n");
        printf("Escolha: ");
        
        scanf("%d", &opcao); getchar();
        
        switch(opcao) {
            case 1: cadastrarAviao(aero); break;
            case 2: listarAvioes(aero); break;
            case 3: cadastrarPista(aero); break;
            case 4: listarPistas(aero); break;
            case 5: autorizarDecolagem(aero); break;
            case 6: autorizarPouso(aero); break;
        }
    } while(opcao != 0);
}


int main() {
    Aeroporto *aeroportos = NULL;
    int opcao, id;
    
    do {
        menuPrincipal();
        scanf("%d", &opcao); getchar();
        
        switch(opcao) {
            case 1:
                cadastrarAeroporto(&aeroportos);
                break;
            case 2:
                listarAeroportos(aeroportos);
                break;
            case 3:
                printf("ID do aeroporto: "); scanf("%d", &id);
                Aeroporto *a = aeroportos;
                while(a && a->id != id) a = a->prox;
                if(a) menuAeroporto(a);
                else printf("Aeroporto não encontrado!\n");
                break;
        }
    } while(opcao != 0);
    
    
    while(aeroportos) {
        Aeroporto *tmp = aeroportos;
        aeroportos = aeroportos->prox;
        free(tmp);
    }
    
    return 0;
}