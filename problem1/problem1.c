#include <stdio.h>
#include "graph.h"
#include "prim.h"

int main(void) {
    Graph g;
    Edge mstEdges[MAX_VERTICES - 1];
    int totalCost;
    int mstEdgeCount = MAX_VERTICES - 1;

    generateGraph(&g, MAX_VERTICES);

    printf("Problem 1: Prim Algorithm for Minimum Spanning Tree\n\n");
    printGraphInfo(&g);

    totalCost = primMST(&g, mstEdges);
    printMST("Prim MST result", mstEdges, mstEdgeCount, totalCost);

    if (isSpanningTree(g.vertexCount, mstEdges, mstEdgeCount)) {
        printf("Spanning tree check: PASS\n");
    } else {
        printf("Spanning tree check: FAIL\n");
    }

    return 0;
}
