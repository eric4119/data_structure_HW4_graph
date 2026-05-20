#ifndef COMPONENT_H
#define COMPONENT_H

#include "graph.h"

int findConnectedComponents(const Graph *g);
void bfsComponent(const Graph *g, int start, int visited[], int componentNodes[], int *componentSize);

#endif
