#include <stdio.h>
#include <stdlib.h>

#define MAX 100

typedef struct CircularQueue
{
    int size;
    int f;
    int r;
    int *arr;
} CircularQueue;

void init(CircularQueue *q, int size);
int isFull(CircularQueue *q);
int isEmpty(CircularQueue *q);
int dequeue(CircularQueue *q);
void enqueue(CircularQueue *q, int val);

int main()
{

    CircularQueue q;
    init(&q, 5);

    enqueue(&q, 10);
    enqueue(&q, 11);
    enqueue(&q, 11);
    enqueue(&q, 13);
    enqueue(&q, 14);
    enqueue(&q, 15);
    return 0;
}
int dequeue(CircularQueue *q)
{
    int info = -1;
    if (isEmpty(q))
    {
        printf("CircularQueue Underflow\n");
        return -1;
    }

    q->f = (q->f + 1) % q->size;
    info = q->arr[q->f];
    return info;
}
void enqueue(CircularQueue *q, int val)
{
    if (isFull(q))
    {
        printf("CircularQueue Overflow\n");
        return;
    }
    q->r = (q->r + 1) % q->size;
    q->arr[q->r] = val;
}
int isEmpty(CircularQueue *q)
{
    return q->f == q->r;
}
int isFull(CircularQueue *q)
{
    return ((q->r + 1) % q->size) == q->f;
}

void init(CircularQueue *q, int size)
{
    q->size = size;
    q->f = q->r = 0;
    q->arr = (int *)malloc(size * sizeof(int));
}