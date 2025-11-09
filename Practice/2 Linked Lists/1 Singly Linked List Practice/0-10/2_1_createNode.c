#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    Node *next;
} Node;

Node *createNode(int data)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}
int main()
{

    Node *head = NULL;

    Node *node1 = createNode(11);
    head = node1;

    Node *node2 = createNode(12);
    node1->next = node2;

    return 0;
}