#ifndef GRAPH_H
#define GRAPH_H

#include <stdbool.h>

/* ====== Struktur Node (Adjacency List) ====== */
typedef struct Node {
    int vertex;
    struct Node* next;
} Node;

/* ====== Struktur Graph ====== */
typedef struct {
    int numVertices;
    Node** adjLists;
    bool* visited;
} Graph;

/* ====== Function Prototypes ====== */
Graph* createGraph(int vertices);
Node* createNode(int v);

void addEdge(Graph* graph, int src, int dest);
void printGraph(Graph* graph);

void DFS(Graph* graph, int vertex);
void BFS(Graph* graph, int startVertex);

void freeGraph(Graph* graph);

#endif
