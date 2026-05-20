#include <stdio.h>
#include "graph.h"
#include "component.h"

int main(void) {
    Graph g;

    printf("Problem 4: Connected Component\n\n");

    generateGraph(&g);
    printGraphInfo(&g);

    findConnectedComponents(&g);

    return 0;
}
