#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

void printList(Node *head);
void createNode(Node **head, int data);
void deleteFromBeg(Node **head);
int main()
{
    Node *head = NULL;
    createNode(&head, 11);
    createNode(&head, 12);
    createNode(&head, 13);
    createNode(&head, 14);

    printList(head);

    deleteFromBeg(&head);
    deleteFromBeg(&head);

    printList(head);
    return 0;
}
void deleteFromBeg(Node **head)
{
    if (*head == NULL)
    {
        printf("List Is Empty.");
        return;
    }

    Node *temp = *head;
    *head = temp->next;
    printf("Node With Data %d Deleted From Beginning...\n", temp->data);
    if (*head != NULL)
        printf("New Head Is %d\n", (*head)->data);
    else
        printf("The List Is Now Empty.\n");
    free(temp);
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
    printf("\nHEAD");
    while (temp != NULL)
    {
        printf("->%d ", temp->data);
        temp = temp->next;
    }
    printf("->NULL\n");
}