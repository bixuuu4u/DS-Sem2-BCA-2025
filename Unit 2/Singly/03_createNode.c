#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

Node *createNode(int data);
void printList(Node *head);
int main()
{

    Node *head = NULL;

    Node *n1 = createNode(10);
    head = n1;
    Node *n2 = createNode(20);
    n1->next = n2;
    Node *n3 = createNode(30);
    n2->next = n3;

    printList(head);
    return 0;
}

Node *createNode(int data)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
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