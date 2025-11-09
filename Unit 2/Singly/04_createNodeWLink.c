#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

void createNode(Node **head, int data);
void printList(Node *head);
int main()
{
    Node *head = NULL;
    Node *n1 = (Node *)malloc(sizeof(Node));
    n1->data = 11;
    head = n1;
    n1->next = NULL;
    Node *n2 = (Node *)malloc(sizeof(Node));
    n2->data = 12;
    n2->next = NULL;
    n1->next = n2;
    Node *n3 = (Node *)malloc(sizeof(Node));
    n3->data = 13;
    n3->next = NULL;
    n2->next = n3;

    printList(head);

    createNode(&head, 99);
    printList(head);
    return 0;
}

void createNode(Node **head, int data)
{
    Node *node = (Node *)malloc(sizeof(Node));
    node->data = data;
    node->next = NULL;
    if (*head == NULL)
    {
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
    }
}

void printList(Node *head)
{
    // Node *temp = head;
    // printf("HEAD");
    // while (temp != NULL)
    // {
    //     printf("-> %d ", temp->data);
    //     temp = temp->next;
    // }
    // printf("->NULL \n");

    printf("HEAD");
    while (head != NULL)
    {
        printf("-> %d ", head->data);
        head = head->next;
    }
    printf("->NULL \n");
}