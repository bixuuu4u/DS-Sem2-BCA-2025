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

    Node *newNode1 = (Node *)malloc(sizeof(Node));
    newNode1->data = 10;
    newNode1->next = NULL;
    head = newNode1;

    Node *newNode2 = (Node *)malloc(sizeof(Node));
    newNode2->data = 20;
    newNode2->next = NULL;

    newNode1->next = newNode2;

    printf("HEAD-> %d", newNode1->data);
    printf("-> %d", newNode2->data);
    printf("-> NULL");
    return 0;
}