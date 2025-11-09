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
void deleteValue(Node **head, int value);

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

    deleteValue(&head, 5);

    printList(head);

    return 0;
}
void deleteValue(Node **head, int value)
{
    if (*head == NULL)
    {
        printf("List is empty.\n");
        return;
    }
    Node *temp = *head;
    Node *prev = NULL;
    if (temp->data == value)
    {
        *head = temp->next;
        free(temp);
        printf("Deleted value %d from the list.\n", value);
        return;
    }

    while (temp != NULL && temp->data != value)
    {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Value %d not found in the list.\n", value);
        return;
    }

    prev->next = temp->next;
    free(temp);
    printf("Deleted value %d from the list.\n", value);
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
