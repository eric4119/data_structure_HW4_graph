#ifndef SEARCH_H
#define SEARCH_H

#include "graph.h"

void bfs(const Graph *g, int start, TreeEdge treeEdges[], int *treeEdgeCount);
void dfs(const Graph *g, int start, TreeEdge treeEdges[], int *treeEdgeCount);
int isSpanningTree(int vertexCount, TreeEdge treeEdges[], int treeEdgeCount);
void printTreeEdges(const char *title, TreeEdge treeEdges[], int treeEdgeCount);

#endif
