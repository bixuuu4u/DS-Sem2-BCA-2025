#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

typedef struct Queue
{
    Node *f;
    Node *r;
} Queue;

Node *create_node(int value)
{
    Node *nn = (Node *)malloc(sizeof(Node));
    nn->data = value;
    nn->next = NULL;
    return nn;
}
void enqueue(Queue *q, int value)
{
    Node *a = create_node(value);

    if (q->f == NULL) // empty
    {
        q->f = q->r = a;
    }
    else
    {
        q->r->next = a;
        q->r = a;
    }
}

int dequeue(Queue *q)
{
    if (q->f == NULL)
    {
        printf("Queue is empty\n");
        return -1;
    }
    int val = q->f->data;
    Node *temp = q->f;
    q->f = q->f->next;
    free(temp);
    return val;
}
void display(Queue *q)
{
    Node *p = q->f;
    while (p)
    {
        printf("%d ", p->data);
        p = p->next;
    }
    printf("\n");
}
int main()
{
    Queue q;
    q.f = q.r = NULL;
    enqueue(&q, 10);
    enqueue(&q, 20);
    enqueue(&q, 30);
    display(&q);

    printf("Dequeued: %d\n", dequeue(&q));
    display(&q);
    return 0;
}