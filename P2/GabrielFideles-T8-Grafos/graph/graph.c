#include <stdio.h>
#include <stdlib.h>
#include "graph.h"


//Cria um grafo vazio
Graph* createGraph(){

    //1- Alocar espaço para o graph
    Graph* graph = (Graph*) malloc(sizeof(Graph));

    //Para cada vertice, apontar para vazio
    for(int i=0; i<TAM;i++){
        graph->vertices[i] = NULL;
    }

    //Retorno o Grafo
    return graph;

}

Node* createNode(int value){

    Node* node = (Node*) malloc(sizeof(Node));
    node->value = value;
    node->next = NULL;
    return node;
}


//Adicionar uma aresta
void addEdge(Graph* graph, int source, int target, int mirror){

        Node* nodeTarget = createNode(target);
        nodeTarget->next = graph->vertices[source-1];
        graph->vertices[source-1] = nodeTarget;

        //Se espelhar
        if(mirror){
                addEdge(graph, target, source, 0);
        }
}

//Imprimir o grafo
void printGraph(Graph* graph){

    for(int i=0; i< TAM;i++){
          Node* first = graph->vertices[i];

          printf("%d: ", i+1);
          while(first!=NULL){
                printf("%d-> ", first->value);
                first = first->next;
          }
          printf("NULL\n");
    }
}


