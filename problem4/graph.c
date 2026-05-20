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

/*
 * Problem 4에서는 connected component를 확인하기 위해
 * 일부러 여러 개의 component가 생기도록 그래프를 만든다.
 *
 * Component 1: node 1 ~ 45
 * Component 2: node 46 ~ 50
 *
 * 두 component 내부는 충분히 많은 간선으로 연결하고,
 * component 사이에는 간선을 추가하지 않는다.
 */
void generateGraph(Graph *g) {
    int i, j;

    initGraph(g, MAX_VERTICES);

    /* Component 1: 0 ~ 44번 노드 */
    for (i = 0; i <= 44; i++) {
        for (j = i + 1; j <= 44; j++) {
            addEdge(g, i, j);
        }
    }

    /* Component 2: 45 ~ 49번 노드 */
    for (i = 45; i <= 49; i++) {
        for (j = i + 1; j <= 49; j++) {
            addEdge(g, i, j);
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
