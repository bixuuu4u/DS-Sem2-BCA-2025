#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *prev;
    struct Node *next;
} Node;

Node *createNodeDLL(int data);

int main()
{

    Node *head = NULL;

    Node *n1 = createNodeDLL(11);
    n1->prev = NULL;
    head = n1;

    Node *n2 = createNodeDLL(12);
    n2->prev = n1;
    n1->next = n2;
    Node *n3 = createNodeDLL(13);
    n3->prev = n2;
    n2->next = n3;

    return 0;
}

Node *createNodeDLL(int data)
{
    Node *newNode = (Node *)malloc(sizeof(Node));

    newNode->data = data;
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}