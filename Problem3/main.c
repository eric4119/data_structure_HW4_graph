#include <stdio.h>
#include "graph.h"
#include "search.h"

int main(void) {
    Graph g;
    TreeEdge bfsTreeEdges[MAX_VERTICES - 1];
    TreeEdge dfsTreeEdges[MAX_VERTICES - 1];
    int bfsTreeEdgeCount;
    int dfsTreeEdgeCount;

    printf("Problem 3: Breadth-First Search and Depth-First Search\n\n");

    generateGraph(&g, MAX_VERTICES);
    printGraphInfo(&g);

    bfs(&g, 0, bfsTreeEdges, &bfsTreeEdgeCount);
    printTreeEdges("BFS result", bfsTreeEdges, bfsTreeEdgeCount);

    if (isSpanningTree(g.vertexCount, bfsTreeEdges, bfsTreeEdgeCount)) {
        printf("BFS spanning tree check: PASS\n\n");
    } else {
        printf("BFS spanning tree check: FAIL\n\n");
    }

    dfs(&g, 0, dfsTreeEdges, &dfsTreeEdgeCount);
    printTreeEdges("DFS result", dfsTreeEdges, dfsTreeEdgeCount);

    if (isSpanningTree(g.vertexCount, dfsTreeEdges, dfsTreeEdgeCount)) {
        printf("DFS spanning tree check: PASS\n");
    } else {
        printf("DFS spanning tree check: FAIL\n");
    }

    return 0;
}
