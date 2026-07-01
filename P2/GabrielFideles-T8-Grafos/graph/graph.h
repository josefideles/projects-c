#ifndef GRAPH_H_INCLUDED
#define GRAPH_H_INCLUDED
#define TAM 5

typedef struct node{
     int value;
     struct node* next;
} Node;

typedef struct graph{
    Node* vertices[TAM];
} Graph;

//Cria um grafo vazio
Graph* createGraph();

//Adicionar uma aresta no grafo
void addEdge(Graph* graph, int source, int target, int mirror);

//Imprimir o grafo
void printGraph(Graph* graph);


#endif // GRAPH_H_INCLUDED
