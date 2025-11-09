#include <stdio.h>
#include <stdlib.h>
#include "colors.h"

typedef struct Node
{
    int data;
    struct Node *prev;
    struct Node *next;
} Node;
void createDLL(Node **head, int data);
void printDLL(Node *head);
void deleteFromEnd(Node **head);
int main()
{
    Node *head = NULL;
    createDLL(&head, 11);
    createDLL(&head, 12);
    printDLL(head);
    deleteFromEnd(&head);
    printDLL(head);
    return 0;
}
void deleteFromEnd(Node **head)
{
    if (*head == NULL)
    {
        printf("List Is Empty.\n");
        return;
    }

    Node *temp = *head;
    if (temp->next == NULL)
    {
        *head = NULL;
        free(temp);
        return;
    }

    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->prev->next = NULL;
    free(temp);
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
