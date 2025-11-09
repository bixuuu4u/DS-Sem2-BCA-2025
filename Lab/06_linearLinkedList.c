// 6. To implement linear linked list and perform operations such as traverse, search, insert,
// delete, and reversing the list.

#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;
void print_list(Node *head);
Node *create_node(int value);
// void insert_at_beg(Node **head, int value);
// void insert_at_end(Node **head, int value);
// int delete_from_beg(Node **head);
// int delete_from_end(Node **head);
void insert_at_any(Node **head, int value, int position);
int delete_from_any(Node **head, int position);

int search(Node *head, int key);
void reverse_list(Node **head);

int main()
{
    Node *head = NULL;

    insert_at_beg(&head, 10);
    insert_at_beg(&head, 11);
    insert_at_beg(&head, 12);
    insert_at_end(&head, 13);
    insert_at_end(&head, 14);
    insert_at_end(&head, 15);
    print_list(head);
    // delete_from_beg(&head);
    // print_list(head);
    // delete_from_end(&head);
    // print_list(head);

    // insert_at_any(&head, 99, 3);
    // delete_from_any(&head, 2);
    print_list(head);

    printf("Index:%d\n", search(head, 14));

    reverse_list(&head);
    print_list(head);
    return 0;
}

void reverse_list(Node **head)
{
    if (*head == NULL)
    {
        printf("Array Is Empty\n");
        return;
    }

    Node *prev = NULL;
    Node *curr = *head;
    Node *next = NULL;

    while (curr != NULL)
    {
        next = curr->next;
        curr->next = prev;

        prev = curr;
        curr = next;
    }
    *head = prev;
    printf("List Reversed\n");
}
int search(Node *head, int key)
{
    if (head == NULL)
    {
        printf("Array Is Empty\n");
        return -1;
    }

    int index = 0;
    Node *temp = head;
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

int delete_from_any(Node **head, int position)
{
    if (position < 0)
    {
        printf("Invalid Position\n");
        return -1;
    }

    if (position == 0)
    {
        delete_from_beg(head);
    }

    Node *temp = *head;
    for (int i = 0; i < position - 1; i++)
    {
        if (temp == NULL || temp->next == NULL)
        {
            printf("Invalid Position\n");
            return -1;
        }
        temp = temp->next;
    }
    Node *toDelete = temp->next;
    int val = toDelete->data;
    temp->next = toDelete->next;
    free(toDelete);
    printf("Deleted Node %d From Position %d\n", val, position);
}

void insert_at_any(Node **head, int value, int position)
{
    if (position < 0)
    {
        printf("Invalid Position\n");
        return;
    }
    if (position == 0)
    {
        insert_at_beg(head, value);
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

    printf("Inserted %d Node At Position %d\n", newNode->data, position);
}

int delete_from_end(Node **head)
{
    if (*head == NULL)
    {
        printf("List Is Empty.\n");
        return -1;
    }
    if ((*head)->next == NULL)
    {
        int val = (*head)->data;
        free(*head);
        *head = NULL;
        printf("Deleted Node %d From End\n", val);
        return val;
    }

    Node *temp = *head;
    while (temp->next->next != NULL)
    {
        temp = temp->next;
    }
    int val = temp->next->data;
    printf("Deleted Node %d From End\n", val);
    free(temp->next);
    temp->next = NULL;
    return val;
}

int delete_from_beg(Node **head)
{
    if (*head == NULL)
    {
        printf("List Is Empty.\n");
        return -1;
    }

    Node *temp = *head;
    int val = temp->data;
    *head = (*head)->next;
    printf("Deleted Node %d From Beginning\n", val);
    free(temp);
    return val;
}

void insert_at_end(Node **head, int value)
{
    Node *newNode = create_node(value);
    if (*head == NULL)
    {
        *head = newNode;
        printf("Inserted NewNode %d At End\n", newNode->data);
        return;
    }

    Node *temp = *head;

    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = newNode;
    printf("Inserted NewNode %d At End\n", newNode->data);
}

void insert_at_beg(Node **head, int value)
{
    Node *newNode = create_node(value);
    // if (*head == NULL)
    // {
    //     *head = newNode;
    //     printf("Inserted NewNode %d At Beginning\n", newNode->data);
    //     return;
    // }
    newNode->next = *head;
    *head = newNode;
    printf("Inserted NewNode %d At Beginning\n", newNode->data);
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
    if (head == NULL)
    {
        printf("List Is Empty.\n");
        return;
    }
    Node *temp = head;
    while (temp != NULL)
    {
        printf("%d->", temp->data);
        temp = temp->next;
    }
    printf("NULL\n\n");
}