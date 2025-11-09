#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
    struct Node *prev;
} Node;

Node *create_node(int value);
void print_list(Node *head);
void push_front(Node **head, int value);
void push_back(Node **head, int value);
void pop_front(Node **head);
void pop_back(Node **head);

int main()
{
    Node *head = NULL;

    push_front(&head, 1);
    push_front(&head, 2);
    push_front(&head, 3);

    push_back(&head, 4);

    // pop_front(&head);
    pop_back(&head);

    print_list(head);
    return 0;
}
void pop_back(Node **head)
{
    if (*head == NULL)
    {
        printf("DLL Already Empty");
        return;
    }
    if ((*head)->next == NULL)
    {
        free(*head);
        *head = NULL;
        return;
    }
    Node *temp = *head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->prev->next = NULL;
    // temp->prev = NULL;

    free(temp);
}
void pop_front(Node **head)
{
    if (*head == NULL)
    {
        printf("DLL Already Empty");
        return;
    }
    if ((*head)->next == NULL)
    {
        free(*head);
        *head = NULL;
        return;
    }
    Node *temp = *head;

    *head = temp->next;
    temp->next->prev = NULL;
    temp->next = NULL;
    free(temp);
}
void push_back(Node **head, int value)
{
    Node *newNode = create_node(value);

    if (*head == NULL)
    {
        *head = newNode;
        return;
    }

    Node *temp = *head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->prev = temp;
}
void push_front(Node **head, int value)
{
    Node *newNode = create_node(value);

    if (*head == NULL)
    {
        *head = newNode;
        return;
    }

    newNode->next = *head;
    (*head)->prev = newNode;
    *head = newNode;
}
void print_list(Node *head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
Node *create_node(int value)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = value;
    newNode->next = NULL;
    newNode->prev = NULL;

    return newNode;
}