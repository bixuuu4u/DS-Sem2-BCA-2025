#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

void printList(Node *head);

int main()
{
    Node *head = NULL;

    Node *node1 = (Node *)malloc(sizeof(Node));
    Node *node2 = (Node *)malloc(sizeof(Node));
    Node *node3 = (Node *)malloc(sizeof(Node));

    head = node1;
    node1->data = 10;
    node1->next = NULL;

    node2->data = 20;
    node2->next = NULL;
    node1->next = node2;

    node3->data = 30;
    node3->next = NULL;
    node2->next = node3;

    printList(head);

    return 0;
}

void printList(Node *head)
{
    Node *temp = head;
    printf("HEAD");
    while (temp != NULL)
    {
        printf("-> %d ", temp->data);
        temp = temp->next;
    }
    printf("->NULL \n");
}