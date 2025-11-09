#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *prev;
    struct Node *next;
} Node;

int main()
{
    Node *head = NULL;

    Node *node1 = (Node *)malloc(sizeof(Node));
    Node *node2 = (Node *)malloc(sizeof(Node));

    node1->data = 10;
    node1->prev = NULL;
    node1->next = NULL;

    node1->data = 20;
    node1->prev = node1;
    node1->next = NULL;
    node1->next = node2;

    printf("HEAD:[%p]->", (void *)head);
    printf("|Prev:[%p]", node1->prev);
    printf("Data:[%d]", node1->data);
    printf("Next:[%p]|->", node1->next);
    printf("NULL");
    printf("|Prev:[%p]", node2->prev);
    printf("Data:[%d]", node2->data);
    printf("Next:[%p]|->", node2->next);
    printf("NULL");

    return 0;
}