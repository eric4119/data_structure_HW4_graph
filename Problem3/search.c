#include <stdio.h>
#include "search.h"
#include "queue.h"

static void dfsVisit(const Graph *g, int vertex, int visited[], TreeEdge treeEdges[], int *treeEdgeCount) {
    int i;

    visited[vertex] = 1;
    printf("%d ", vertex + 1);

    for (i = 0; i < g->vertexCount; i++) {
        if (g->matrix[vertex][i] != NO_EDGE && visited[i] == 0) {
            treeEdges[*treeEdgeCount].u = vertex;
            treeEdges[*treeEdgeCount].v = i;
            (*treeEdgeCount)++;

            dfsVisit(g, i, visited, treeEdges, treeEdgeCount);
        }
    }
}

void bfs(const Graph *g, int start, TreeEdge treeEdges[], int *treeEdgeCount) {
    int visited[MAX_VERTICES] = {0};
    Queue q;
    int current;
    int i;

    *treeEdgeCount = 0;
    initQueue(&q);

    visited[start] = 1;
    enqueue(&q, start);

    printf("BFS selected nodes: ");

    while (!isQueueEmpty(&q)) {
        current = dequeue(&q);
        printf("%d ", current + 1);

        for (i = 0; i < g->vertexCount; i++) {
            if (g->matrix[current][i] != NO_EDGE && visited[i] == 0) {
                visited[i] = 1;
                enqueue(&q, i);

                treeEdges[*treeEdgeCount].u = current;
                treeEdges[*treeEdgeCount].v = i;
                (*treeEdgeCount)++;
            }
        }
    }

    printf("\n");
}

void dfs(const Graph *g, int start, TreeEdge treeEdges[], int *treeEdgeCount) {
    int visited[MAX_VERTICES] = {0};

    *treeEdgeCount = 0;

    printf("DFS selected nodes: ");
    dfsVisit(g, start, visited, treeEdges, treeEdgeCount);
    printf("\n");
}

static int findRoot(int parent[], int x) {
    while (parent[x] != x) {
        x = parent[x];
    }
    return x;
}

static void unionSet(int parent[], int a, int b) {
    int rootA = findRoot(parent, a);
    int rootB = findRoot(parent, b);

    if (rootA != rootB) {
        parent[rootB] = rootA;
    }
}

int isSpanningTree(int vertexCount, TreeEdge treeEdges[], int treeEdgeCount) {
    int parent[MAX_VERTICES];
    int i;
    int root;

    if (treeEdgeCount != vertexCount - 1) {
        return 0;
    }

    for (i = 0; i < vertexCount; i++) {
        parent[i] = i;
    }

    for (i = 0; i < treeEdgeCount; i++) {
        int u = treeEdges[i].u;
        int v = treeEdges[i].v;

        if (findRoot(parent, u) == findRoot(parent, v)) {
            return 0;
        }

        unionSet(parent, u, v);
    }

    root = findRoot(parent, 0);

    for (i = 1; i < vertexCount; i++) {
        if (findRoot(parent, i) != root) {
            return 0;
        }
    }

    return 1;
}

void printTreeEdges(const char *title, TreeEdge treeEdges[], int treeEdgeCount) {
    int i;

    printf("%s\n", title);
    printf("Selected paths\n");

    for (i = 0; i < treeEdgeCount; i++) {
        printf("%2d. %2d -> %2d\n", i + 1, treeEdges[i].u + 1, treeEdges[i].v + 1);
    }

    printf("Number of selected paths: %d\n\n", treeEdgeCount);
}
