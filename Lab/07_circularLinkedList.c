// 7. To implement circular linked list and perform operations such as node insert and delete.

#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

Node *create_node(int value);
void print(Node *head);
void insertAtHead(Node **head, Node **tail, int value);
void insertAtTail(Node **head, Node **tail, int value);
int main()
{
    Node *head = NULL;
    Node *tail = NULL;

    insertAtHead(&head, &tail, 1);
    insertAtHead(&head, &tail, 2);
    insertAtHead(&head, &tail, 3);
    insertAtTail(&head, &tail, 4);
    insertAtTail(&head, &tail, 5);
    print(head);
    return 0;
}
void insertAtTail(Node **head, Node **tail, int value)
{

    Node *newNode = create_node(value);

    if (*head == NULL)
    {
        *head = *tail = newNode;
        (*tail)->next = *head;
    }
    else
    {
        (*tail)->next = newNode;
        *tail = newNode;
        (*tail)->next = *head;
    }
}
void insertAtHead(Node **head, Node **tail, int value)
{
    Node *newNode = create_node(value);
    if (*head == NULL)
    {
        *head = *tail = newNode;
        (*tail)->next = *head;
        return;
    }
    newNode->next = *head;
    *head = newNode;
    (*tail)->next = *head;
}
void print(Node *head)
{
    if (head == NULL)
    {
        return;
    }
    printf("%d->", head->data);
    Node *temp = head->next;

    while (temp != head)
    {
        printf("%d->", temp->data);
        temp = temp->next;
    }
    printf("%d\n", head->data);
}
Node *create_node(int value)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}