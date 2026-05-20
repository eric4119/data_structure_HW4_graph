#include <stdio.h>
#include "graph.h"
#include "kruskal.h"

int main(void) {
    Graph g;
    Edge mstEdges[MAX_VERTICES - 1];
    int mstEdgeCount;
    int totalCost;

    generateGraph(&g, MAX_VERTICES);

    printf("Problem 2: Kruskal Algorithm for Minimum Spanning Tree\n\n");
    printGraphInfo(&g);

    totalCost = kruskalMST(&g, mstEdges, &mstEdgeCount);
    printMST("Kruskal MST result", mstEdges, mstEdgeCount, totalCost);

    if (isSpanningTree(g.vertexCount, mstEdges, mstEdgeCount)) {
        printf("Spanning tree check: PASS\n");
    } else {
        printf("Spanning tree check: FAIL\n");
    }

    return 0;
}
