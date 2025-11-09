#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

Node *createNode(int data);
void insertAtEnd(Node **head, int data);
void printList(Node *head);
int searchByValue(Node *head, int value);

int main()
{

    Node *head = NULL;
    insertAtEnd(&head, 11);
    insertAtEnd(&head, 12);
    insertAtEnd(&head, 13);
    insertAtEnd(&head, 14);
    insertAtEnd(&head, 15);

    printList(head);

    int count = searchByValue(head, 14);

    if (count != -1)
    {
        printf("Found at index %d", count);
    }

    return 0;
}
int searchByValue(Node *head, int value)
{
    Node *temp = head;
    if (head == NULL)
    {
        return -1;
    }
    int count = 0;
    while (temp != NULL)
    {
        if (temp->data == value)
        {
            return count;
        }
        count++;
        temp = temp->next;
    }
    return -1;
}
Node *createNode(int data)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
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
    printf("HEAD -> ");
    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
