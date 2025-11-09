#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

void insertAtEnd(Node **head, int data);
void createNode(Node **head, int data);
void printList(Node *head);

int main()
{
    Node *head = NULL;

    createNode(&head, 11);
    createNode(&head, 12);
    createNode(&head, 13);
    insertAtEnd(&head, 99);
    insertAtEnd(&head, 199);
    insertAtEnd(&head, 299);
    printList(head);
    return 0;
}
void insertAtEnd(Node **head, int data)
{
    Node *node = (Node *)malloc(sizeof(Node));
    node->data = data;
    node->next = NULL;
    if (*head == NULL)
    {
        *head = node;
    }
    else
    {
        Node *temp = *head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = node;
    }
}
void createNode(Node **head, int data)
{
    Node *node = (Node *)malloc(sizeof(Node));
    node->data = data;
    node->next = NULL;

    if (*head == NULL)
    {
        *head = node;
    }
    else
    {
        Node *temp = *head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = node;
    }
}
void printList(Node *head)
{

    Node *temp = head;
    printf("HEAD");
    while (temp != NULL)
    {
        printf("->%d ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}