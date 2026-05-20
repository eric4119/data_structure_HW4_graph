#ifndef PRIM_H
#define PRIM_H

#include "graph.h"

int primMST(const Graph *g, Edge mstEdges[]);
int isSpanningTree(int vertexCount, Edge mstEdges[], int mstEdgeCount);
void printMST(const char *title, Edge mstEdges[], int mstEdgeCount, int totalCost);

#endif
