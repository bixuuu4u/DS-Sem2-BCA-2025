#include <stdio.h>
#include <stdlib.h>
#include "colors.h"

typedef struct Node
{
    int data;
    struct Node *next;
    struct Node *prev;
} Node;

void printDLL(Node *head);
void createDLL(Node **head, int data);
void insertAtPos(Node **head, int data, int pos);
int main()
{
    Node *head = NULL;
    createDLL(&head, 10);
    createDLL(&head, 20);
    createDLL(&head, 30);
    createDLL(&head, 40);
    createDLL(&head, 50);

    insertAtPos(&head, 199, 0);
    insertAtPos(&head, 99, 3);
    insertAtPos(&head, 9229, 19);

    printDLL(head);

    return 0;
}
void insertAtPos(Node **head, int data, int pos)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = data;
    newNode->prev = NULL;
    newNode->next = NULL;

    if (*head == NULL || pos == 0)
    {
        newNode->next = *head;
        if (*head != NULL)
            (*head)->prev = newNode;
        *head = newNode;
        return;
    }

    Node *temp = *head;
    for (int i = 0; i < pos - 1 && temp->next != NULL; i++)
    {
        temp = temp->next;
    }
    newNode->next = temp->next;
    newNode->prev = temp;

    if (temp->next != NULL)
        temp->next->prev = newNode;
    temp->next = newNode;
}
void createDLL(Node **head, int data)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = data;
    newNode->prev = NULL;
    newNode->next = NULL;

    if (*head == NULL)
    {
        *head = newNode;
        printf("New Node With Data %d Created As HEAD...\n", newNode->data);
        return;
    }

    Node *temp = *head;

    while (temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->next = newNode;
    newNode->prev = temp;
    printf("New Node With Data %d Created..\n", newNode->data);
}
void printDLL(Node *head)
{
    printf(CYAN "HEAD[%p]->\n" RESET, (void *)head);

    Node *temp = head;
    while (temp != NULL)
    {
        printf(
            YELLOW "||Address:[" MAGENTA "%p" YELLOW "] "
                   "||Prev:[" MAGENTA "%p" YELLOW "]::"
                   "Data:[" GREEN "%d" YELLOW "]::"
                   "Next:[" BLUE "%p" YELLOW "]|<<-->>\n" RESET,
            (void *)temp, (void *)temp->prev, temp->data, (void *)temp->next);
        temp = temp->next;
    }
    printf(CYAN "NULL\n" RESET);
}
