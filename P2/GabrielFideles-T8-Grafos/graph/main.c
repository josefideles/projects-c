#include <stdio.h>
#include <stdlib.h>
#include "graph.h"

int main()
{

/*
    Graph* graph1 = createGraph();
    addEdge(graph1, 1, 2, 0);
    addEdge(graph1, 1, 4, 0);
    addEdge(graph1, 2, 5, 0);
    addEdge(graph1, 3, 5, 0);
    addEdge(graph1, 3, 6, 0);
    addEdge(graph1, 4, 2, 0);
    addEdge(graph1, 5, 4, 0);
    addEdge(graph1, 6, 6, 0);

    printGraph(graph1);*/

    Graph* graph2 = createGraph();
    addEdge(graph2, 1, 2, 1);
    addEdge(graph2, 1, 5, 1);
    addEdge(graph2, 2, 3, 1);
    addEdge(graph2, 2, 4, 1);
    addEdge(graph2, 2, 5, 1);
    addEdge(graph2, 3, 4, 1);
    addEdge(graph2, 4, 5, 1);

    printGraph(graph2);



    return 0;
}
