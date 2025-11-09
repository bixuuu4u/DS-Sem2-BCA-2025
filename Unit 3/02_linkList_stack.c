#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

int pop(Node **top);
void push(Node **top, int val);
int top(Node *top);
int empty(Node *top);

void display(Node *top);
Node *create_node(int val);

int main()
{

    Node *top = NULL;

    push(&top, 10);
    push(&top, 20);
    push(&top, 30);

    pop(&top);
    pop(&top);
    pop(&top);
    pop(&top);

    display(top);

    printf("%d\n", empty(top));

    return 0;
}
int empty(Node *top)
{
    return top == NULL;
}
int top(Node *top)
{
    return top->data;
}

int pop(Node **top)
{
    if (*top == NULL)
    {
        printf("Stack Underflow!\n");
        return -1;
    }
    Node *temp = *top;
    int info = temp->data;
    *top = temp->next;
    free(temp);
    return info;
}
void push(Node **top, int val)
{
    Node *newNode = create_node(val);
    newNode->next = *top;
    *top = newNode;
}
Node *create_node(int val)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = val;
    newNode->next = NULL;
    return newNode;
}
void display(Node *top)
{
    Node *temp = top;
    while (temp != NULL)
    {
        printf("|%4.d|\n", temp->data);
        temp = temp->next;
    }
}