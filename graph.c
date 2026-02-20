#include <stdio.h>
#include <stdlib.h>
#include "graph.h"

Graph* createGraph(int vertices) {
    Graph* graph = malloc(sizeof(Graph));
    graph->numVertices = vertices;

    graph->adjMatrix = malloc(vertices * sizeof(int*));
    graph->labels = malloc(vertices * sizeof(char));

    for (int i = 0; i < vertices; i++) {
        graph->adjMatrix[i] = malloc(vertices * sizeof(int));

        for (int j = 0; j < vertices; j++) {
            graph->adjMatrix[i][j] = 0;
        }

        graph->labels[i] = 'A' + i;  // otomatis A, B, C, D ...
    }

    return graph;
}

void addEdge(Graph* graph, int src, int dest) {
    graph->adjMatrix[src][dest] = 1;
    graph->adjMatrix[dest][src] = 1; // undirected
}

void printGraph(Graph* graph) {
    printf("\nAdjacency Matrix:\n\n   ");

    // print header kolom
    for (int i = 0; i < graph->numVertices; i++) {
        printf(" %c ", graph->labels[i]);
    }

    printf("\n");

    for (int i = 0; i < graph->numVertices; i++) {
        printf(" %c ", graph->labels[i]);

        for (int j = 0; j < graph->numVertices; j++) {
            printf(" %d ", graph->adjMatrix[i][j]);
        }

        printf("\n");
    }
}

void freeGraph(Graph* graph) {
    for (int i = 0; i < graph->numVertices; i++) {
        free(graph->adjMatrix[i]);
    }

    free(graph->adjMatrix);
    free(graph->labels);
    free(graph);
}
