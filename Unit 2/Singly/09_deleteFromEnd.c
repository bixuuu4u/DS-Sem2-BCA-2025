#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

void printList(Node *head);
void createNode(Node **head, int data);
void deleteFromEnd(Node **head);
int main()
{
    Node *head = NULL;
    createNode(&head, 11);
    createNode(&head, 12);
    createNode(&head, 13);
    createNode(&head, 14);

    // printList(head);
    deleteFromEnd(&head);
    printList(head);
    return 0;
}
void deleteFromEnd(Node **head)
{
    if (*head == NULL)
    {
        printf("List Is Empty.");
        return;
    }

    Node *temp = *head;
    while (temp->next->next != NULL)
    {
        // printf(".");
        temp = temp->next;
    }
    printf("Node With Data %d Deleted From End.\n", temp->next->data);
    free(temp->next);
    temp->next = NULL;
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