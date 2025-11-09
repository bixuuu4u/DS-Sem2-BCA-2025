#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

void createNode(Node **head, int data);
int linearSearch(Node *head, int element);
void printList(Node *head);

int main()
{

    Node *head = NULL;
    createNode(&head, 11);
    createNode(&head, 12);
    createNode(&head, 13);
    createNode(&head, 14);
    createNode(&head, 15);

    printf("%d Index", linearSearch(head, 15));

    printList(head);

    return 0;
}
int linearSearch(Node *head, int element)
{
    Node *temp = head;
    for (int i = 0; temp != NULL; i++)
    {
        // printf("%d\n", element);
        // printf("%d\n", temp->data);
        if (element == temp->data)
        {
            return i;
        }
        // printf(".");
        temp = temp->next;
    }
    return -1;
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
    printf("\nHEAD[%p]\n", (void *)head);
    while (temp != NULL)
    {
        printf("->[Data:%d][&:%p][Next:%p] \n", temp->data, (void *)temp, (void *)temp->next);
        temp = temp->next;
    }

    printf("->NULL\n");
}