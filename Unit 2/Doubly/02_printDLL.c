#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
    struct Node *prev;
} Node;

void printDLL(Node *head);

int main()
{
    Node *head = NULL;
    Node *node1 = (Node *)malloc(sizeof(Node));
    Node *node2 = (Node *)malloc(sizeof(Node));
    Node *node3 = (Node *)malloc(sizeof(Node));

    node1->data = 10;
    node1->prev = NULL;
    node1->next = NULL;
    head = node1;

    node2->data = 20;
    node2->prev = node1;
    node2->next = NULL;
    node1->next = node2;

    node3->data = 30;
    node3->prev = node2;
    node3->next = NULL;
    node2->next = node3;

    printDLL(head);
    return 0;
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
