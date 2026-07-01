#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/*
 * Monitoria.c
 *
 * RevisÃ£o dos principais conceitos da disciplina de Estruturas de Dados.
 * Cada seÃ§Ã£o do cÃ³digo contem um exemplo simples que pode ser compilado e
 * executado de forma isolada (basta chamar a funÃ§Ã£o correspondente em main).
 * ComentÃ¡rios explicam as principais ideias.
 *
 * ConteÃºdo abordado na ementa:
 *   - Vetores e Matrizes (alocaÃ§Ã£o estÃ¡tica e dinÃ¢mica)
 *   - Estruturas lineares: Pilhas, Filas, Listas Encadeadas
 *   - Estruturas nÃ£o lineares: Ãrvores e Grafos
 *   - ImplementaÃ§Ã£o com/sem ponteiros
 *   - Algoritmos de ordenaÃ§Ã£o e busca
 *   - IntroduÃ§Ã£o Ã anÃ¡lise de algoritmos (comentada no cÃ³digo)
 */

/* -------------- VETORES E MATRIZES ---------------- */

void vetor_exemplo(void) {
    printf("--- Vetor estatico ---\n");
    int v[5] = {10, 20, 30, 40, 50}; // alocacao estatica
    for (int i = 0; i < 5; ++i) {
        printf("v[%d] = %d\n", i, v[i]);
    }

    printf("\n--- Vetor dinamico ---\n");
    int n = 5;
    int *w = malloc(n * sizeof(int)); // alocacao dinamica
    if (w == NULL) return;
    for (int i = 0; i < n; ++i) {
        w[i] = i * 2;
        printf("w[%d] = %d\n", i, w[i]);
    }
    free(w);
}

void matriz_exemplo(void) {
    printf("--- Matriz estÃ¡tica 3x3 ---\n");
    int m[3][3] = {{1,2,3},{4,5,6},{7,8,9}};
    for (int i=0;i<3;i++){
        for(int j=0;j<3;j++) printf("%d ", m[i][j]);
        printf("\n");
    }

    printf("\n--- Matriz dinamica 2x4 ---\n");
    int linhas = 2, colunas=4;
    int **mat = malloc(linhas * sizeof(int*));
    for(int i=0;i<linhas;i++){
        mat[i] = malloc(colunas * sizeof(int));
    }
    for(int i=0;i<linhas;i++) for(int j=0;j<colunas;j++) mat[i][j] = i*colunas + j;
    for(int i=0;i<linhas;i++){
        for(int j=0;j<colunas;j++) printf("%d ", mat[i][j]);
        printf("\n");
    }
    for(int i=0;i<linhas;i++) free(mat[i]);
    free(mat);
}

/* -------------- PILHA (LIFO) ---------------- */
#define MAXP 10

typedef struct {
    int topo;
    int dados[MAXP]; // pilha estÃ¡tica
} Pilha;

void pilha_inicializa(Pilha *p){ p->topo = -1; }
int pilha_vazia(Pilha *p){ return p->topo == -1; }
int pilha_cheia(Pilha *p){ return p->topo == MAXP-1; }
void pilha_push(Pilha *p, int x){ if (!pilha_cheia(p)) p->dados[++p->topo] = x; }
int pilha_pop(Pilha *p){ if (!pilha_vazia(p)) return p->dados[p->topo--]; return -1; }

void pilha_exemplo(void) {
    printf("--- Exemplo de Pilha\n");
    Pilha p;
    pilha_inicializa(&p);
    pilha_push(&p, 10);
    pilha_push(&p, 20);
    pilha_push(&p, 30);
    while(!pilha_vazia(&p)){
        printf("pop = %d\n", pilha_pop(&p));
    }
}

/* -------------- FILA (FIFO) ---------------- */

typedef struct NodeFila {
    int valor;
    struct NodeFila *prox;
} NodeFila;

typedef struct {
    NodeFila *inicio, *fim;
} Fila;

void fila_inicializa(Fila *f){ f->inicio = f->fim = NULL; }
int fila_vazia(Fila *f){ return f->inicio == NULL; }
void fila_enqueue(Fila *f, int x){
    NodeFila *n = malloc(sizeof(NodeFila));
    n->valor = x; n->prox = NULL;
    if(f->fim) f->fim->prox = n;
    else f->inicio = n;
    f->fim = n;
}
int fila_dequeue(Fila *f){
    if(fila_vazia(f)) return -1;
    NodeFila *n = f->inicio;
    int v = n->valor;
    f->inicio = n->prox;
    if(f->inicio == NULL) f->fim = NULL;
    free(n);
    return v;
}

void fila_exemplo(void){
    printf("--- Exemplo de Fila\n");
    Fila f;
    fila_inicializa(&f);
    fila_enqueue(&f, 100);
    fila_enqueue(&f, 200);
    fila_enqueue(&f, 300);
    while(!fila_vazia(&f)){
        printf("dequeue = %d\n", fila_dequeue(&f));
    }
}

/* -------------- LISTA ENCADEADA ---------------- */

typedef struct NodeLista {
    int valor;
    struct NodeLista *prox;
} NodeLista;

void lista_insere(NodeLista **head, int x){
    NodeLista *n = malloc(sizeof(NodeLista));
    n->valor = x;
    n->prox = *head;
    *head = n;
}
void lista_imprime(NodeLista *head){
    printf("lista");
    while(head){ printf(" -> %d", head->valor); head = head->prox; }
    printf("\n");
}

void lista_exemplo(void){
    printf("--- Exemplo de Lista Encadeada\n");
    NodeLista *head = NULL;
    lista_insere(&head, 3);
    lista_insere(&head, 5);
    lista_insere(&head, 7);
    lista_imprime(head);
    // liberar memoria
    while(head){ NodeLista *t = head; head = head->prox; free(t); }
}

/* -------------- ARVORE BINARIA DE BUSCA ---------------- */

typedef struct NodeArv {
    int chave;
    struct NodeArv *esq, *dir;
} NodeArv;

NodeArv *arv_cria(int v){
    NodeArv *n = malloc(sizeof(NodeArv));
    n->chave = v; n->esq = n->dir = NULL;
    return n;
}

void arv_insere(NodeArv **raiz, int v){
    if(*raiz == NULL) *raiz = arv_cria(v);
    else if(v < (*raiz)->chave) arv_insere(&(*raiz)->esq, v);
    else arv_insere(&(*raiz)->dir, v);
}

void arv_em_ordem(NodeArv *r){
    if(!r) return;
    arv_em_ordem(r->esq);
    printf("%d ", r->chave);
    arv_em_ordem(r->dir);
}

void arv_exemplo(void){
    printf("--- Exemplo de Arvore Binaria de Busca\n");
    NodeArv *raiz = NULL;
    int vals[] = {50,30,70,20,40,60,80};
    for(int i=0;i<7;i++) arv_insere(&raiz, vals[i]);
    arv_em_ordem(raiz);
    printf("\n");
    // liberacao simplificada nao mostrada
}

/* -------------- GRAFO (lista de adjacencia) ---------------- */

typedef struct AdjNode {
    int vert;
    struct AdjNode *prox;
} AdjNode;

typedef struct {
    int V;
    AdjNode **adj; // array de ponteiros para listas encadeadas
} Grafo;

Grafo *grafo_cria(int V){
    Grafo *g = malloc(sizeof(Grafo));
    g->V = V;
    g->adj = malloc(V * sizeof(AdjNode*));
    for(int i=0;i<V;i++) g->adj[i] = NULL;
    return g;
}

void grafo_add_aresta(Grafo *g, int src, int dest){
    AdjNode *n = malloc(sizeof(AdjNode));
    n->vert = dest; n->prox = g->adj[src];
    g->adj[src] = n;
    // grafo nao direcionado: inserir o inverso
    n = malloc(sizeof(AdjNode));
    n->vert = src; n->prox = g->adj[dest];
    g->adj[dest] = n;
}

void grafo_imprime(Grafo *g){
    for(int v=0; v<g->V; v++){
        printf("Vertice %d:", v);
        for(AdjNode *p=g->adj[v]; p; p=p->prox) printf(" -> %d", p->vert);
        printf("\n");
    }
}

void grafo_exemplo(void){
    printf("--- Exemplo de Grafo\n");
    Grafo *g = grafo_cria(5);
    grafo_add_aresta(g, 0,1);
    grafo_add_aresta(g, 0,4);
    grafo_add_aresta(g, 1,2);
    grafo_add_aresta(g, 1,3);
    grafo_add_aresta(g, 1,4);
    grafo_add_aresta(g, 2,3);
    grafo_add_aresta(g, 3,4);
    grafo_imprime(g);
    // liberar memoria omitido para brevidade
}

/* -------------- ALGORITMOS DE ORDENAÃ‡ÃO E BUSCA ---------------- */

void ordenacao_exemplo(void){
    printf("--- Ordenacao (bubble sort)\n");
    int a[] = {5,2,9,1,5,6};
    int n = sizeof(a)/sizeof(a[0]);
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-1-i;j++){
            if(a[j]>a[j+1]){
                int tmp=a[j]; a[j]=a[j+1]; a[j+1]=tmp;
            }
        }
    }
    for(int i=0;i<n;i++) printf("%d ", a[i]);
    printf("\n");
    // complexidade O(n^2)
}

int busca_linear(int arr[], int n, int chave){
    for(int i=0;i<n;i++) if(arr[i]==chave) return i;
    return -1;
}

int busca_binaria(int arr[], int n, int chave){
    int l=0,r=n-1;
    while(l<=r){
        int m=(l+r)/2;
        if(arr[m]==chave) return m;
        else if(arr[m]<chave) l=m+1;
        else r=m-1;
    }
    return -1;
}

void busca_exemplo(void){
    printf("--- Busca ---\n");
    int a[] = {1,3,5,7,9};
    int n = sizeof(a)/sizeof(a[0]);
    printf("posicao de 7 (linear): %d\n", busca_linear(a,n,7));
    printf("posicao de 7 (binaria): %d\n", busca_binaria(a,n,7));
}

/* ------------ MAIN COM CHAMADAS ------------ */
int main(void) {
    printf("Revisao de Estruturas de Dados\n\n");
    vetor_exemplo();
    printf("\n");
    matriz_exemplo();
    printf("\n");
    pilha_exemplo();
    printf("\n");
    fila_exemplo();
    printf("\n");
    lista_exemplo();
    printf("\n");
    arv_exemplo();
    printf("\n");
    grafo_exemplo();
    printf("\n");
    ordenacao_exemplo();
    printf("\n");
    busca_exemplo();
    return 0;
}
