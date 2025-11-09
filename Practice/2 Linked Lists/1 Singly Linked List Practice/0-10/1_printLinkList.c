#include <stdio.h>
#include <stdlib.h>
typedef struct Node
{
    int data;
    struct Node *next;
} Node;

int main()
{
    Node *head = NULL;

    Node *n1 = (Node *)malloc(sizeof(Node));

    n1->data = 11;
    n1->next = NULL;
    head = n1;

    Node *n2 = (Node *)malloc(sizeof(Node));

    n2->data = 12;
    n2->next = NULL;
    n1->next = n2;

    Node *temp = head;
    while (temp != NULL)
    {
        printf("%d ->", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");

    return 0;
}