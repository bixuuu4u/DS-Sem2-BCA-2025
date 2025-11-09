#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

Node *createNode(int data);
void printList(Node *head);
void insertAtEnd(Node **head, int data);

int main()
{

    Node *head = NULL;
    Node *n1 = createNode(11);
    head = n1;
    Node *n2 = createNode(12);
    n1->next = n2;
    Node *n3 = createNode(13);
    n2->next = n3;

    printList(head);

    insertAtEnd(&head, 14);
    insertAtEnd(&head, 15);

    printList(head);

    return 0;
}
void insertAtEnd(Node **head, int data)
{
    Node *newNode = createNode(data);
    if (*head == NULL)
    {
        *head = newNode;
    }
    else
    {
        Node *temp = *head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newNode;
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
Node *createNode(int data)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}
