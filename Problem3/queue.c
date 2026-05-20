#include "queue.h"

void initQueue(Queue *q) {
    q->front = 0;
    q->rear = 0;
}

int isQueueEmpty(const Queue *q) {
    return q->front == q->rear;
}

void enqueue(Queue *q, int value) {
    if (q->rear >= QUEUE_SIZE) {
        return;
    }

    q->items[q->rear] = value;
    q->rear++;
}

int dequeue(Queue *q) {
    int value;

    if (isQueueEmpty(q)) {
        return -1;
    }

    value = q->items[q->front];
    q->front++;

    return value;
}
