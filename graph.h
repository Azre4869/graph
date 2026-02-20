#ifndef GRAPH_H
#define GRAPH_H

typedef struct {
    int numVertices;
    int **adjMatrix;
    char *labels;   // untuk menyimpan A, B, C, dst
} Graph;

Graph* createGraph(int vertices);
void addEdge(Graph* graph, int src, int dest);
void printGraph(Graph* graph);
void freeGraph(Graph* graph);

#endif
