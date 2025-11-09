#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

void pushFront(Node **headRef, Node **tailRef, int value)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = value;
    newNode->next = NULL;

    if (*headRef == NULL)
    {
        *headRef = newNode;
        *tailRef = newNode;
    }
    else
    {
        newNode->next = *headRef;
        *headRef = newNode;
    }
}

void pushBack(Node **headRef, Node **tailRef, int value)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = value;
    newNode->next = NULL;

    if (*headRef == NULL)
    {
        *headRef = newNode;
        *tailRef = newNode;
    }
    else
    {
        (*tailRef)->next = newNode;
        *tailRef = newNode;
    }
}

void printList(Node *head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main()
{
    Node *head = NULL;
    Node *tail = NULL;

    pushFront(&head, &tail, 10);
    pushFront(&head, &tail, 20);
    pushFront(&head, &tail, 30);

    printList(head);

    printf("Tail data: %d\n", tail->data);

    return 0;
}
