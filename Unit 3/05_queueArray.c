#include <stdio.h>
#include <stdlib.h>

#define MAX 100

typedef struct Queue
{
    int size;
    int front;
    int rear;
    int *arr;
} Queue;

void init(Queue *q, int size);
int isFull(Queue *q);
int isEmpty(Queue *q);
int dequeue(Queue *q);
void enqueue(Queue *q, int val);

int main()
{

    Queue q;
    init(&q, 5);

    enqueue(&q, 10);
    enqueue(&q, 11);
    enqueue(&q, 11);
    enqueue(&q, 13);
    enqueue(&q, 14);

    dequeue(&q);
    dequeue(&q);
    dequeue(&q);
    dequeue(&q);
    dequeue(&q);
    printf("%d\n", isFull(&q));
    printf("%d\n", isEmpty(&q));
    return 0;
}
int dequeue(Queue *q)
{
    int info = -1;
    if (isEmpty(q))
    {
        printf("Queue Underflow\n");
        return -1;
    }

    q->front++;
    info = q->arr[q->front];
    return info;
}
void enqueue(Queue *q, int val)
{
    if (isFull(q))
    {
        printf("Queue Overflow\n");
        return;
    }
    q->rear++;
    q->arr[q->rear] = val;
}
int isEmpty(Queue *q)
{
    return q->front == q->rear;
}
int isFull(Queue *q)
{
    return q->rear == q->size - 1;
}

void init(Queue *q, int size)
{
    q->size = size;
    q->front = q->rear = -1;
    q->arr = (int *)malloc(size * sizeof(int));
}