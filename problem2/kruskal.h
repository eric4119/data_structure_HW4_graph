#ifndef KRUSKAL_H
#define KRUSKAL_H

#include "graph.h"

void sortEdges(Edge edges[], int edgeCount);
int kruskalMST(const Graph *g, Edge mstEdges[], int *mstEdgeCount);
int isSpanningTree(int vertexCount, Edge mstEdges[], int mstEdgeCount);
void printMST(const char *title, Edge mstEdges[], int mstEdgeCount, int totalCost);

#endif
