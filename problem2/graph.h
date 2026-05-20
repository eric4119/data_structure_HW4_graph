#ifndef GRAPH_H
#define GRAPH_H

#define MAX_VERTICES 50
#define MAX_EDGES 1225
#define NO_EDGE 0

typedef struct {
    int u;
    int v;
    int weight;
} Edge;

typedef struct {
    int vertexCount;
    int edgeCount;
    int matrix[MAX_VERTICES][MAX_VERTICES];
    Edge edges[MAX_EDGES];
} Graph;

void initGraph(Graph *g, int vertexCount);
void addEdge(Graph *g, int u, int v, int weight);
void generateGraph(Graph *g, int vertexCount);
void printGraphInfo(const Graph *g);
void printAllEdges(const Graph *g);

#endif
