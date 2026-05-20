#ifndef UNION_FIND_H
#define UNION_FIND_H

#define UF_MAX_SIZE 50

void initSet(int parent[], int rank[], int size);
int findParent(int parent[], int x);
int unionSet(int parent[], int rank[], int a, int b);

#endif
