#include <stdio.h>
#include "graph.h"

void initGraph(Graph *g, int vertexCount) {
    int i, j;
    g->vertexCount = vertexCount;
    g->edgeCount = 0;

    for (i = 0; i < MAX_VERTICES; i++) {
        for (j = 0; j < MAX_VERTICES; j++) {
            g->matrix[i][j] = NO_EDGE;
        }
    }
}

void addEdge(Graph *g, int u, int v, int weight) {
    if (u < 0 || v < 0 || u >= g->vertexCount || v >= g->vertexCount || u == v) {
        return;
    }

    if (g->matrix[u][v] == NO_EDGE) {
        g->edges[g->edgeCount].u = u;
        g->edges[g->edgeCount].v = v;
        g->edges[g->edgeCount].weight = weight;
        g->edgeCount++;
    }

    g->matrix[u][v] = weight;
    g->matrix[v][u] = weight;
}

void generateGraph(Graph *g, int vertexCount) {
    int i, j;
    int weight;

    initGraph(g, vertexCount);

    /* 먼저 모든 정점을 연결하기 위해 chain edge를 생성한다. */
    for (i = 0; i < vertexCount - 1; i++) {
        weight = ((i * 7 + 13) % 90) + 10;
        addEdge(g, i, i + 1, weight);
    }

    /* 전체 가능한 edge의 약 60% 이상이 되도록 추가 edge를 생성한다. */
    for (i = 0; i < vertexCount; i++) {
        for (j = i + 2; j < vertexCount; j++) {
            if (((i * 31 + j * 17 + 11) % 100) < 62) {
                weight = ((i * 19 + j * 23 + 29) % 90) + 10;
                addEdge(g, i, j, weight);
            }
        }
    }
}

void printGraphInfo(const Graph *g) {
    int maxEdges = g->vertexCount * (g->vertexCount - 1) / 2;
    double density = ((double)g->edgeCount / maxEdges) * 100.0;

    printf("Graph information\n");
    printf("Number of vertices: %d\n", g->vertexCount);
    printf("Number of edges   : %d\n", g->edgeCount);
    printf("Edge density      : %.2f%%\n\n", density);
}

void printAllEdges(const Graph *g) {
    int i;

    printf("Input graph edges\n");
    for (i = 0; i < g->edgeCount; i++) {
        printf("(%2d, %2d) weight = %2d\n",
               g->edges[i].u + 1,
               g->edges[i].v + 1,
               g->edges[i].weight);
    }
    printf("\n");
}
