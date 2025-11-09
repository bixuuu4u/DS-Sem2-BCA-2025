#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

void insertAtPos(Node **head, int data, int pos);
void createNode(Node **head, int data);
void printList(Node *head);

int main()
{
    Node *head = NULL;

    createNode(&head, 12);
    createNode(&head, 13);
    createNode(&head, 14);
    createNode(&head, 15);
    createNode(&head, 16);
    createNode(&head, 11);

    insertAtPos(&head, 99, 100);

    printList(head);
    return 0;
}
void insertAtPos(Node **head, int data, int pos)
{
    Node *node = (Node *)malloc(sizeof(Node));
    node->data = data;
    node->next = NULL;
    if (pos == 0 || *head == NULL)
    {
        node->next = *head;
        *head = node;
        printf("New Node Inserted At %dth Position With Data %d..\n", 0, node->data);
        printf("%d Is The Head Of The List..\n", node->data);

        return;
    }

    Node *temp = *head;

    for (int i = 0; i < pos - 1 && temp->next != NULL; i++)
    {
        temp = temp->next;
    }
    node->next = temp->next;
    temp->next = node;
    printf("New Node Inserted At %dth Position With Data %d..\n", pos, node->data);
}
void createNode(Node **head, int data)
{
    Node *node = (Node *)malloc(sizeof(Node));
    node->data = data;
    node->next = NULL;

    if (*head == NULL)
    {
        printf("New Node With Data %d Created As HEAD...\n", node->data);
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
        printf("New Node With Data %d Created..\n", node->data);
    }
}
void printList(Node *head)
{

    Node *temp = head;
    if (temp == NULL)
    {
        printf("The List Is Empty.\n");
        return;
    }
    printf("\nHEAD[%d]\n", head);
    while (temp != NULL)
    {
        printf("->[Data:%d][&:%d][Next:%d] \n", temp->data, temp, temp->next);
        temp = temp->next;
    }

    printf("->NULL\n");
}