#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

Node *create_node(int value);
void print_list(Node *head);
void push_front(Node **head, int value);
void push_back(Node **head, int value);
void pop_front(Node **head);
void pop_back(Node **head);
void insert(Node **head, int value, int position);
int search(Node *head, int key);

int main()
{
    Node *head = NULL;
    push_front(&head, 1);
    push_front(&head, 2);
    push_front(&head, 3);
    push_back(&head, 4);

    insert(&head, 7, 4);
    print_list(head);

    printf("%d", search(head, 4));
}

int search(Node *head, int key)
{

    Node *temp = head;
    int index = 0;
    while (temp != NULL)
    {
        if (temp->data == key)
        {
            return index;
        }
        index++;
        temp = temp->next;
    }
    return -1;
}

void insert(Node **head, int value, int position)
{
    if (position < 0)
    {
        printf("Invalid Position\n");
        return;
    }
    if (position == 0)
    {
        push_front(head, value);
        return;
    }
    Node *newNode = create_node(value);
    Node *temp = *head;
    for (int i = 0; i < position - 1; i++)
    {
        if (temp == NULL)
        {
            printf("Invalid Position\n");
            free(newNode);
            return;
        }
        temp = temp->next;
    }
    newNode->next = temp->next;
    temp->next = newNode;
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
Node *create_node(int value)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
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