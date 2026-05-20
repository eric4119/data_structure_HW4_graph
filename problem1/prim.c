#include <stdio.h>
#include "prim.h"

static int findParent(int parent[], int x) {
    while (parent[x] != x) {
        x = parent[x];
    }
    return x;
}

static void unionSet(int parent[], int a, int b) {
    int rootA = findParent(parent, a);
    int rootB = findParent(parent, b);

    if (rootA != rootB) {
        parent[rootB] = rootA;
    }
}

int primMST(const Graph *g, Edge mstEdges[]) {
    int selected[MAX_VERTICES] = {0};
    int selectedCount = 1;
    int mstEdgeCount = 0;
    int totalCost = 0;
    int i, j;

    selected[0] = 1;

    while (selectedCount < g->vertexCount) {
        int minWeight = 1000000;
        int minU = -1;
        int minV = -1;

        for (i = 0; i < g->vertexCount; i++) {
            if (selected[i]) {
                for (j = 0; j < g->vertexCount; j++) {
                    if (!selected[j] && g->matrix[i][j] != NO_EDGE && g->matrix[i][j] < minWeight) {
                        minWeight = g->matrix[i][j];
                        minU = i;
                        minV = j;
                    }
                }
            }
        }

        if (minU == -1 || minV == -1) {
            break;
        }

        mstEdges[mstEdgeCount].u = minU;
        mstEdges[mstEdgeCount].v = minV;
        mstEdges[mstEdgeCount].weight = minWeight;
        mstEdgeCount++;

        selected[minV] = 1;
        selectedCount++;
        totalCost += minWeight;
    }

    return totalCost;
}

int isSpanningTree(int vertexCount, Edge mstEdges[], int mstEdgeCount) {
    int parent[MAX_VERTICES];
    int i;
    int root;

    if (mstEdgeCount != vertexCount - 1) {
        return 0;
    }

    for (i = 0; i < vertexCount; i++) {
        parent[i] = i;
    }

    for (i = 0; i < mstEdgeCount; i++) {
        int rootU = findParent(parent, mstEdges[i].u);
        int rootV = findParent(parent, mstEdges[i].v);

        if (rootU == rootV) {
            return 0;
        }
        unionSet(parent, mstEdges[i].u, mstEdges[i].v);
    }

    root = findParent(parent, 0);
    for (i = 1; i < vertexCount; i++) {
        if (findParent(parent, i) != root) {
            return 0;
        }
    }

    return 1;
}

void printMST(const char *title, Edge mstEdges[], int mstEdgeCount, int totalCost) {
    int i;

    printf("%s\n", title);
    printf("Selected edges\n");
    for (i = 0; i < mstEdgeCount; i++) {
        printf("%2d. (%2d, %2d) weight = %2d\n",
               i + 1,
               mstEdges[i].u + 1,
               mstEdges[i].v + 1,
               mstEdges[i].weight);
    }
    printf("Number of selected edges: %d\n", mstEdgeCount);
    printf("Minimum total cost     : %d\n\n", totalCost);
}
