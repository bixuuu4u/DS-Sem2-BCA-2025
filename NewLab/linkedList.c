#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

void createNode(Node **head, int value);
void printList(Node *head);

int main()
{
    Node *head = NULL;
    int n, value;
    printf("Enter Number Of Nodes: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        printf("Enter Value For %dth Node:", i + 1);
        scanf("%d", &value);
        createNode(&head, value);
    }

    printList(head);

    return 0;
}

void createNode(Node **head, int value)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = value;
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
void printList(Node *head)
{

    Node *temp = head;

    printf("Head->");
    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("Null\n");
}