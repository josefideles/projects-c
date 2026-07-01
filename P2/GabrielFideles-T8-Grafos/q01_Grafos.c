//Criado por GabrielFideles em 2025-05-15
//Questao: 1) (1,5) Grafos. Os Turistas Jensen, Leuzingner, Dufour e Medeiros se encontram em um bar de Paris começam a conversar. As línguas disponíveis são o inglês, o francês, o português e o alemão. Jensen fala todas. Leuzingner não fala apenas o português. Dufour fala francês e alemão. Medeiros fala inglês e português. Represente por meio de um grafo todas as possibilidades de um deles dirigir a palavra a outro, sendo compreendido. Apresente a matriz de adjacência e a lista de adjacência desse grafo.

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#define tamanho 4
typedef int bool;
typedef int tipoPeso;

/*
idiomas = inglês (i), francês (f),  português (p), alemão (a);
pessoas = Jensen (i, f, p, a), Leuzingner (i, f, a), Dufour (f, a), Medeiros (i, p);

typedef struct listaAdjacencia {
    Jensen (i, f, p, a) -> Leuzingner, Dufour, Medeiros;
    Leuzingner (i, f, a) -> Jensen, Dufour, Medeiros;
    Dufour (f, a) -> Jensen, Leuzingner;
    Medeiros (i, p) -> Jensen, Leuzingner;
} ListaAdjacencia;
*/

typedef struct adjacencia {
    int vertice;
    tipoPeso peso;
    struct adjacencia *proximo;
} Adjacencia;

typedef struct vertice {
    Adjacencia *ponta;
} Vertice;

typedef struct grafo {
    int vertices;
    int arestas;
    Vertice *adjacencia;
} Grafo;

Grafo *criarGrafo(int v) {
    Grafo *g = (Grafo *)malloc(sizeof(Grafo));
    g->vertices = v;
    g->arestas = 0;
    g->adjacencia = (Vertice *)malloc(v*sizeof(Vertice));

    for (int i = 0; i < v; i++)
    {
        g->adjacencia[i].ponta = NULL;
    }
    
    return(g);
}

Adjacencia *criarAdjacencia(int v, int peso) {
    Adjacencia *temp = (Adjacencia *)malloc(sizeof(Adjacencia));
    temp->vertice = v;
    temp->peso = peso;
    temp->proximo = NULL;

    return(temp);
}

bool criarAresta(Grafo *grafo, int verticeInicial, int verticeFinal, tipoPeso peso) {
    if (!grafo)
    {
        return(0);
    }

    if ((verticeFinal < 0) || (verticeFinal >= grafo->vertices))
    {
        return(0);
    }
    
    if ((verticeInicial < 0) || (verticeFinal >= grafo->vertices))
    {
        return(0);
    }

    Adjacencia *novo = criarAdjacencia(verticeFinal, peso);
    novo->proximo = grafo->adjacencia[verticeInicial].ponta;
    grafo->adjacencia[verticeInicial].ponta = novo;
    grafo->arestas++;
    
    return(1);
}

void imprimirGrafo(Grafo *grafo) {
    printf("\nVertices: %d; Arestas: %d;\n", grafo->vertices, grafo->arestas);

    for (int i = 0; i < grafo->vertices; i++)
    {
        printf("v%d -> ", i);
        Adjacencia *adjacencia = grafo->adjacencia[i].ponta;

        while (adjacencia)
        {
            printf("v%d(%d); ", adjacencia->vertice, adjacencia->peso);
            adjacencia = adjacencia->proximo;
        }
        printf("\n");
    }
}

void criarMatriz(Grafo *grafo, int matriz[tamanho][tamanho]) {
    for (int i = 0; i < grafo->vertices; i++) {
        for (int j = 0; j < grafo->vertices; j++) {
            matriz[i][j] = 0;
        }
    }

    for (int i = 0; i < grafo->vertices; i++)
    {
        Adjacencia *adjacencia = grafo->adjacencia[i].ponta;
        
        while (adjacencia)
        {
            matriz[i][adjacencia->vertice] = adjacencia->peso;
            adjacencia = adjacencia->proximo;
        }
    }
}

void imprimirMatriz(Grafo *grafo, int matriz[tamanho][tamanho]) {
    printf("\nMatriz de Adjacencia com %d vertices e %d arestas:\n", grafo->vertices, grafo->arestas);

    for (int i = 0; i < grafo->vertices; i++) {
        for (int j = 0; j < grafo->vertices; j++) {
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }
}

int main(){
    Grafo *grafo = criarGrafo(tamanho);
    int matriz[tamanho][tamanho];

    criarAresta(grafo, 0, 1, 1); // Jensen    (0) -> Leuzingner;
    criarAresta(grafo, 0, 2, 1); // Jensen    (0) -> Dufour;
    criarAresta(grafo, 0, 3, 1); // Jensen    (0) -> Medeiros;
    criarAresta(grafo, 1, 0, 1); // Leuzingner(1) -> Jensen;
    criarAresta(grafo, 1, 2, 1); // Leuzingner(1) -> Dufour;
    criarAresta(grafo, 1, 3, 1); // Leuzingner(1) -> Medeiros;
    criarAresta(grafo, 2, 0, 1); // Dufour    (2) -> Jensen;
    criarAresta(grafo, 2, 1, 1); // Dufour    (2) -> Leuzingner;
    criarAresta(grafo, 3, 0, 1); // Medeiros  (3) -> Jensen;
    criarAresta(grafo, 3, 1, 1); // Medeiros  (3) -> Leuzingner;

    criarMatriz(grafo, matriz);

    imprimirMatriz(grafo, matriz);
    imprimirGrafo(grafo);

    return 0;
}