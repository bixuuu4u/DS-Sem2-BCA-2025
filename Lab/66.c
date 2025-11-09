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
void insert(Node **head, int value, int position);
int delete(Node **head, int position);

int search(Node *head, int key);
void reverse_list(Node **head);

int main()
{
    Node *head = NULL;

    insert(&head, 1, 0);
    insert(&head, 2, 1);
    insert(&head, 9, 2);
    delete(&head, 2);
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

int delete(Node **head, int position)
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

void insert(Node **head, int value, int position)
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