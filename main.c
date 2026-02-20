#include <stdio.h>
#include "graph.h"

int main() {
    Graph* graph = createGraph(4);

    addEdge(graph, 0, 1);
    addEdge(graph, 0, 2);
    addEdge(graph, 1, 3);

    printGraph(graph);

    freeGraph(graph);

    return 0;
}
