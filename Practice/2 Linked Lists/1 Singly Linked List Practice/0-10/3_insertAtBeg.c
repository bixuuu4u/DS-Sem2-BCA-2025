#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

Node *createNode(int value)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}
void insertAtBeg(Node **head, int data)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = data;
    newNode->next = *head;
    *head = newNode;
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

    Node *node1 = createNode(11);
    head = node1;

    Node *node2 = createNode(12);
    node1->next = node2;

    Node *node3 = createNode(13);
    node2->next = node3;

    printList(head);

    insertAtBeg(&head, 10);

    printList(head);

    return 0;
}