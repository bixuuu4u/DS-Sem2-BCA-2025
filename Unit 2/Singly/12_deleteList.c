#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

void printList(Node *head);
void createNode(Node **head, int data);
void deleteList(Node **head);
int main()
{
    Node *head = NULL;
    createNode(&head, 11);
    createNode(&head, 12);
    createNode(&head, 13);
    createNode(&head, 14);

    // printList(head);
    deleteList(&head);
    printList(head);
    return 0;
}
void deleteList(Node **head)
{
    Node *temp = *head;
    Node *nextNode;

    while (temp != NULL)
    {
        nextNode = temp->next; // save the next node
        printf("Deleting node with data %d\n", temp->data);
        free(temp);      // free current node
        temp = nextNode; // move to next node
    }

    *head = NULL;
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
