// PushBack

#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

int countElements(Node *head);
void insertAtIndex(Node **head, int index, int element);
void displayList(Node *head);
void insertAtEnd(Node **head, int element);
int main()
{
    Node *head = NULL;

    insertAtEnd(&head, 11);
    insertAtEnd(&head, 12);
    insertAtEnd(&head, 13);

    insertAtIndex(&head, 1, 999);

    printf("%d\n", countElements(head));
    displayList(head);

    return 0;
}
int countElements(Node *head)
{
    int count = 0;
    Node *temp = head;
    while (temp != NULL)
    {
        // printf(". ");
        count++;
        temp = temp->next;
    }
    return count;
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

void insertAtIndex(Node **head, int index, int element)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    int count = countElements(*head);

    if (index < 0 || index > count)
    {
        printf("Cant Insert Index Out of Range\nEnter Form 0 to %d", count);
        return;
    }
    newNode->data = element;
    newNode->next = NULL;

    if (*head == NULL)
    {
        *head = newNode;
        return;
    }

    Node *temp = *head;
    for (int i = 0; i < index; i++)
    {
        temp = temp->next;
    }
    temp->next = newNode;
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