#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

Node *create_node(int value)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

void push_front(Node **head, int value);
void push_back(Node **head, int value);
void pop_front(Node **head);
void pop_back(Node **head);
void print_list(Node *head);

int main()
{
    Node *head = NULL;
    push_front(&head, 1);
    push_front(&head, 2);
    push_front(&head, 3);

    push_back(&head, 4);

    print_list(head);
    pop_front(&head);
    pop_back(&head);
    print_list(head);
}

void pop_front(Node **head)
{
    Node *temp = *head;
    if (*head == NULL)
    {
        printf("List Is Already Empty\n");
        return;
    }
    if ((*head)->next == NULL)
    {
        free(*head);
        *head = NULL;
        return;
    }
    *head = (*head)->next;
    temp->next = NULL;

    free(temp);
}
void pop_back(Node **head)
{
    Node *temp = *head;
    if (*head == NULL)
    {
        printf("List Is Already Empty\n");
        return;
    }
    if ((*head)->next == NULL)
    {
        free(*head);
        *head = NULL;
        return;
    }
    while (temp->next->next != NULL)
    {
        temp = temp->next;
    }
    free(temp->next);
    temp->next = NULL;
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
}
void push_front(Node **head, int value)
{
    Node *newNode = create_node(value);

    if (*head == NULL)
    {
        *head = newNode;
        return;
    }

    Node *temp = *head;
    newNode->next = temp;
    *head = newNode;
}
void print_list(Node *head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        printf("%d ->", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}