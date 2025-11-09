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
int deleteEntire(Node **head);

int main()
{

    Node *head = NULL;
    insertAtEnd(&head, 11);
    insertAtEnd(&head, 12);
    insertAtEnd(&head, 13);
    insertAtEnd(&head, 14);
    insertAtEnd(&head, 15);

    printList(head);

    deleteEntire(&head);

    return 0;
}
int deleteEntire(Node **head)
{
    Node *temp = *head;
    Node *nextNode;

    while (temp != NULL)
    {
        nextNode = temp->next;
        printf("Deleting node with value %d\n", temp->data);
        free(temp);
        temp = nextNode;
    }

    *head = NULL;
    printList(*head);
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
