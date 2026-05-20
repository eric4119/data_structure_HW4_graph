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

void addEdge(Graph *g, int u, int v) {
    if (u < 0 || v < 0 || u >= g->vertexCount || v >= g->vertexCount || u == v) {
        return;
    }

    if (g->matrix[u][v] == NO_EDGE) {
        g->edgeCount++;
    }

    g->matrix[u][v] = 1;
    g->matrix[v][u] = 1;
}

void generateGraph(Graph *g, int vertexCount) {
    int i, j;

    initGraph(g, vertexCount);

    /* 모든 정점이 연결되도록 먼저 chain edge를 생성한다. */
    for (i = 0; i < vertexCount - 1; i++) {
        addEdge(g, i, i + 1);
    }

    /* 가능한 전체 간선 수의 60% 이상이 되도록 추가 간선을 생성한다. */
    for (i = 0; i < vertexCount; i++) {
        for (j = i + 2; j < vertexCount; j++) {
            if (((i * 31 + j * 17 + 11) % 100) < 62) {
                addEdge(g, i, j);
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

void printGraphMatrix(const Graph *g) {
    int i, j;

    printf("Adjacency matrix\n");
    for (i = 0; i < g->vertexCount; i++) {
        for (j = 0; j < g->vertexCount; j++) {
            printf("%d ", g->matrix[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}
