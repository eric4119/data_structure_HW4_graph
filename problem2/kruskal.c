#include <stdio.h>
#include "kruskal.h"
#include "union_find.h"

void sortEdges(Edge edges[], int edgeCount) {
    int i, j;

    for (i = 0; i < edgeCount - 1; i++) {
        for (j = 0; j < edgeCount - i - 1; j++) {
            if (edges[j].weight > edges[j + 1].weight) {
                Edge temp = edges[j];
                edges[j] = edges[j + 1];
                edges[j + 1] = temp;
            }
        }
    }
}

int kruskalMST(const Graph *g, Edge mstEdges[], int *mstEdgeCount) {
    Edge sortedEdges[MAX_EDGES];
    int parent[MAX_VERTICES];
    int rank[MAX_VERTICES];
    int i;
    int totalCost = 0;

    *mstEdgeCount = 0;

    for (i = 0; i < g->edgeCount; i++) {
        sortedEdges[i] = g->edges[i];
    }

    sortEdges(sortedEdges, g->edgeCount);
    initSet(parent, rank, g->vertexCount);

    for (i = 0; i < g->edgeCount; i++) {
        int u = sortedEdges[i].u;
        int v = sortedEdges[i].v;

        if (unionSet(parent, rank, u, v)) {
            mstEdges[*mstEdgeCount] = sortedEdges[i];
            totalCost += sortedEdges[i].weight;
            (*mstEdgeCount)++;
        }

        if (*mstEdgeCount == g->vertexCount - 1) {
            break;
        }
    }

    return totalCost;
}

int isSpanningTree(int vertexCount, Edge mstEdges[], int mstEdgeCount) {
    int parent[MAX_VERTICES];
    int rank[MAX_VERTICES];
    int i;
    int root;

    if (mstEdgeCount != vertexCount - 1) {
        return 0;
    }

    initSet(parent, rank, vertexCount);

    for (i = 0; i < mstEdgeCount; i++) {
        if (!unionSet(parent, rank, mstEdges[i].u, mstEdges[i].v)) {
            return 0;
        }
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
