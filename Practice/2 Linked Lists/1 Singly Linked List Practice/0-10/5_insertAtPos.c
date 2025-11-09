#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

Node *createNode(int data);
void printList(Node *head);
void insertAtPos(Node **head, int data, int pos);

int main()
{

    Node *head = NULL;
    Node *n1 = createNode(11);
    head = n1;
    Node *n2 = createNode(12);
    n1->next = n2;
    Node *n3 = createNode(13);
    n2->next = n3;
    Node *n4 = createNode(14);
    n3->next = n4;
    Node *n5 = createNode(16);
    n4->next = n5;

    printList(head);

    insertAtPos(&head, 99, 3);

    printList(head);

    return 0;
}
void insertAtPos(Node **head, int data, int pos)
{
    Node *newNode = createNode(data);

    if (*head == NULL)
    {
        newNode->next = *head;
        *head = newNode;
        return;
    }

    Node *temp = *head;
    int count = 1;
    while (temp != NULL && count < pos - 1)
    {
        temp = temp->next;
        count++;
    }

    if (temp == NULL)
    {
        printf("%d position out of range\n", pos);
        free(newNode);
        return;
    }

    newNode->next = temp->next;
    temp->next = newNode;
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
Node *createNode(int data)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}
