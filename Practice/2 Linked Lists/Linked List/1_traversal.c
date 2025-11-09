#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

void insertAtBeg(Node **head, int element);
void displayList(Node *head);

int main()
{
    Node *head = NULL;

    insertAtBeg(&head, 11);
    insertAtBeg(&head, 12);
    insertAtBeg(&head, 13);

    displayList(head);

    return 0;
}

void displayList(Node *head)
{
    printf("HEAD -> ");
    Node *temp = head;
    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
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