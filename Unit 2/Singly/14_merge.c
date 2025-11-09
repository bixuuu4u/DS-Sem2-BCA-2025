#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

void printList(Node *head);
void createNode(Node **head, int data);
void merge(Node **head1, Node **head2, Node **merge);
int main()
{
    Node *head1 = NULL;
    Node *head2 = NULL;
    Node *merged = NULL;
    createNode(&head1, 11);
    createNode(&head1, 12);
    createNode(&head1, 13);
    createNode(&head1, 14);

    createNode(&head2, 1);
    createNode(&head2, 2);
    createNode(&head2, 3);
    createNode(&head2, 4);
    createNode(&head2, 5);

    printList(head1);
    printList(head2);
    merge(&head1, &head2, &merged);
    // printf(".");

    printList(merged);
    return 0;
}
void merge(Node **head1, Node **head2, Node **merged)
{
    Node *temp = *head1;
    while (temp != NULL)
    {
        createNode(&(*merged), temp->data);
        temp = temp->next;
    }
    temp = *head2;
    while (temp != NULL)
    {
        createNode(&(*merged), temp->data);
        temp = temp->next;
    }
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
