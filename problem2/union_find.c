#include "union_find.h"

void initSet(int parent[], int rank[], int size) {
    int i;
    for (i = 0; i < size; i++) {
        parent[i] = i;
        rank[i] = 0;
    }
}

int findParent(int parent[], int x) {
    if (parent[x] != x) {
        parent[x] = findParent(parent, parent[x]);
    }
    return parent[x];
}

int unionSet(int parent[], int rank[], int a, int b) {
    int rootA = findParent(parent, a);
    int rootB = findParent(parent, b);

    if (rootA == rootB) {
        return 0;
    }

    if (rank[rootA] < rank[rootB]) {
        parent[rootA] = rootB;
    } else if (rank[rootA] > rank[rootB]) {
        parent[rootB] = rootA;
    } else {
        parent[rootB] = rootA;
        rank[rootA]++;
    }

    return 1;
}
