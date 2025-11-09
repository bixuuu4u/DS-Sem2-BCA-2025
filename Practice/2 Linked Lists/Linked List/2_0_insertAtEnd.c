// PushBack

#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

void insertAtEnd(Node **head, int element);
void displayList(Node *head);

int main()
{
    Node *head = NULL;

    insertAtEnd(&head, 11);
    insertAtEnd(&head, 12);
    insertAtEnd(&head, 13);

    displayList(head);

    return 0;
}

void displayList(Node *head)
{
    Node *temp = head;
    printf("HEAD -> ");
    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

void insertAtEnd(Node **head, int element)
{
    Node *newNode = (Node *)malloc(sizeof(Node));

    newNode->data = element;
    newNode->next = NULL;

    if (*head == NULL)
    {
        *head = newNode;
        return;
    }

    Node *temp = *head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = newNode;
}