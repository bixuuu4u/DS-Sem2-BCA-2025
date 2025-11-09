#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *prev;
    struct Node *next;
} Node;

Node *createNodeDLL(int data);
void insertAtBeg(Node **head, int data);

int main()
{

    Node *head = NULL;

    Node *n1 = createNodeDLL(11);
    head = n1;

    Node *n2 = createNodeDLL(12);
    n2->prev = n1;
    n1->next = n2;
    Node *n3 = createNodeDLL(13);
    n3->prev = n2;
    n2->next = n3;

    Node *temp = head;
    printf("NULL <-");
    while (temp != NULL)
    {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");

    insertAtBeg(&head, 99);

    temp = head;
    printf("NULL <-");
    while (temp != NULL)
    {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");

    return 0;
}

void insertAtBeg(Node **head, int data)
{
    Node *newNode = createNodeDLL(data);

    if (*head == NULL)
    {
        *head = newNode;
        return;
    }

    newNode->next = *head;
    (*head)->prev = newNode;
    *head = newNode;
}
Node *createNodeDLL(int data)
{
    Node *newNode = (Node *)malloc(sizeof(Node));

    newNode->data = data;
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}