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
void deleteFormBeg(Node **head);
int main()
{

    Node *head = NULL;

    int size;
    printf("Enter Size: \n");
    scanf("%d", &size);
    for (int i = 0; i < size; i++)
    {
        int element;
        printf("Enter Element: ");
        scanf("%d", &element);
        insertAtEnd(&head, element);
    }

    printList(head);

    deleteFormBeg(&head);
    printList(head);

    return 0;
}

void deleteFormBeg(Node **head)
{
    if (*head == NULL)
    {
        printf("List is Empty\n");
    }
    else
    {

        Node *temp = *head;
        *head = (*head)->next;
        free(temp);
    }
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
    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}