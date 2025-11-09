#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

void delete_(Node **head)
{

    if (*head == NULL)
    {
        perror("Error Empty LiSt");
    }
    else
    {
        Node *temp = *head;
        *head = temp->next;
        free(temp);
    }
}
int main()
{

    Node *head = NULL;
    Node *tail = NULL;

    Node *newNode = (Node *)malloc(sizeof(Node));

    newNode->data = 1;
    newNode->next = NULL;

    head = newNode;
    tail = newNode;

    printf("Head data: %d\n", head->data);
    printf("Tail data: %d\n", tail->data);

    return 0;
}