#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

void printList(Node *head);
void createNode(Node **head, int data);
void deleteFromPos(Node **head, int pos);
int main()
{
    Node *head = NULL;
    createNode(&head, 11);
    createNode(&head, 12);
    createNode(&head, 13);
    createNode(&head, 14);

    // printList(head);
    deleteFromPos(&head, 5);
    printList(head);
    return 0;
}
void deleteFromPos(Node **head, int pos)
{
    if (*head == NULL)
    {
        printf("List Is Empty.");
        return;
    }
    if (pos == 0)
    {
        Node *temp = *head;
        *head = temp->next;
        printf("Node With Data %d Deleted From Beggining.\n", temp->data);
        free(temp);
        return;
    }

    Node *temp = *head;
    for (int i = 0; i < pos - 1 && temp->next != NULL; i++)
    {
        temp = temp->next;
    }
    if (temp->next == NULL)
    {
        printf("Position %d Not Found.\n", pos);
        return;
    }

    Node *toDelete = temp->next;
    temp->next = toDelete->next;
    printf("Node With Data %d Deleted From %dth Positon.\n", toDelete->data, pos);
    free(toDelete);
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
    printf("\nHEAD[%p]\n", head);
    while (temp != NULL)
    {
        printf("->[Data:%d][&:%p][Next:%p] \n", temp->data, temp, temp->next);
        temp = temp->next;
    }

    printf("->NULL\n");
}
