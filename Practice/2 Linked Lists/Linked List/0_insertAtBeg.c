#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

void insertAtBeg(Node **head, int element);

int main()
{
    Node *head = NULL;

    insertAtBeg(&head, 11);
    insertAtBeg(&head, 12);
    insertAtBeg(&head, 13);

    return 0;
}

void insertAtBeg(Node **head, int element)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = element;
    newNode->next = NULL;
    if (*head == NULL)
    {
        *head = newNode;
        return;
    }

    newNode->next = *head;
    *head = newNode;
}