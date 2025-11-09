#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
    struct Node *prev;
} Node;

void printDLL(Node *head);
Node *createDLL(int data);

int main()
{
    Node *head = NULL;

    Node *node1 = createDLL(10);
    head = node1;

    Node *node2 = createDLL(20);
    node1->next = node2;
    node2->prev = node1;
    node2->next = NULL;

    Node *node3 = createDLL(30);
    node2->next = node3;
    node3->prev = node2;

    printDLL(head);
    return 0;
}
Node *createDLL(int data)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = data;
    newNode->prev = NULL;
    newNode->next = NULL;

    return newNode;
}
void printDLL(Node *head)
{
    printf("HEAD[%p]->\n", head);
    Node *temp = head;
    while (temp != NULL)
    {
        printf("||Address:[%p] ||Prev:[%p]::Data:[%d]::Next[%p]|<<-->>\n",
               (void *)temp, (void *)temp->prev, temp->data, (void *)temp->next);
        temp = temp->next;
    }
    printf("NULL\n");
}
