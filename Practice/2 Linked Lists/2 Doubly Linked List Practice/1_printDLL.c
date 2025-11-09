#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *prev;
    struct Node *next;
} Node;

int main()
{

    Node *head = NULL;

    Node *n1 = (Node *)malloc(sizeof(Node));
    n1->data = 11;
    n1->prev = NULL;
    n1->next = NULL;
    head = n1;

    Node *n2 = (Node *)malloc(sizeof(Node));
    n2->data = 12;
    n2->prev = n1;
    n2->next = NULL;
    n1->next = n2;

    Node *n3 = (Node *)malloc(sizeof(Node));
    n3->data = 130;
    n3->prev = n2;
    n3->next = NULL;
    n2->next = n3;

    Node *temp = head;
    printf("NULL <-");
    while (temp != NULL)
    {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");

    return 0;
}