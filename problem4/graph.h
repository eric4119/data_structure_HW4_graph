#ifndef GRAPH_H
#define GRAPH_H

#define MAX_VERTICES 50
#define NO_EDGE 0

typedef struct {
    int vertexCount;
    int edgeCount;
    int matrix[MAX_VERTICES][MAX_VERTICES];
} Graph;

void initGraph(Graph *g, int vertexCount);
void addEdge(Graph *g, int u, int v);
void generateGraph(Graph *g);
void printGraphInfo(const Graph *g);

#endif
