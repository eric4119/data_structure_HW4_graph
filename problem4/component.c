#include <stdio.h>
#include "component.h"
#include "queue.h"

void bfsComponent(const Graph *g, int start, int visited[], int componentNodes[], int *componentSize) {
    Queue q;
    int current;
    int i;

    initQueue(&q);

    visited[start] = 1;
    enqueue(&q, start);

    *componentSize = 0;

    while (!isQueueEmpty(&q)) {
        current = dequeue(&q);

        componentNodes[*componentSize] = current;
        (*componentSize)++;

        for (i = 0; i < g->vertexCount; i++) {
            if (g->matrix[current][i] != NO_EDGE && visited[i] == 0) {
                visited[i] = 1;
                enqueue(&q, i);
            }
        }
    }
}

int findConnectedComponents(const Graph *g) {
    int visited[MAX_VERTICES] = {0};
    int componentNodes[MAX_VERTICES];
    int componentSize;
    int componentCount = 0;
    int i, j;

    printf("Connected components\n");

    for (i = 0; i < g->vertexCount; i++) {
        if (visited[i] == 0) {
            componentCount++;

            bfsComponent(g, i, visited, componentNodes, &componentSize);

            printf("Component %d (%d nodes): ", componentCount, componentSize);

            for (j = 0; j < componentSize; j++) {
                printf("%d ", componentNodes[j] + 1);
            }

            printf("\n");
        }
    }

    printf("\nTotal number of connected components: %d\n", componentCount);

    return componentCount;
}
