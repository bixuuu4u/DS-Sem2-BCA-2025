// 7. To implement circular linked list and perform operations such as node insert and delete.

#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

Node *create_node(int val);
void insert_at_head(Node **head, Node **tail, int val);
void insert_at_tail(Node **head, Node **tail, int value);
void print(Node *head);

int main()
{

    Node *head = NULL;
    Node *tail = NULL;

    insert_at_head(&head, &tail, 1);
    insert_at_head(&head, &tail, 2);
    insert_at_head(&head, &tail, 3);

    insert_at_tail(&head, &tail, 4);
    insert_at_tail(&head, &tail, 5);

    print(head);
    return 0;
}

void print(Node *head)
{
    if (head == NULL)
    {
        return;
    }
    printf("%d->", head->data);

    Node *temp = head->next;
    while (temp != head)
    {
        printf("%d->", temp->data);
        temp = temp->next;
    }
    printf("%d\n", head->data);
}
void insert_at_tail(Node **head, Node **tail, int value)
{

    Node *newNode = create_node(value);

    if (*head == NULL)
    {
        *head = *tail = newNode;
        (*tail)->next = *head;
        return;
    }
    (*tail)->next = newNode;
    *tail = newNode;
    (*tail)->next = *head;
}

void insert_at_head(Node **head, Node **tail, int val)
{
    Node *newNode = create_node(val);
    if (*head == NULL)
    {
        *head = *tail = newNode;
        (*tail)->next = *head;
        return;
    }

    newNode->next = *head;
    *head = newNode;
    (*tail)->next = *head;
}
Node *create_node(int val)
{
    Node *node = (Node *)malloc(sizeof(Node));
    node->data = val;
    node->next = NULL;
    return node;
}