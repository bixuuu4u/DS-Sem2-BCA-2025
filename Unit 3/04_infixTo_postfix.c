#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define MAX 6
typedef struct Stack
{
    int size;
    int *arr;
    int top;
} Stack;

char *infix_to_postfix(char *infix);
int precedence(char ch);
int isOperator(char ch);
int stackTop(Stack *s);

int peek(Stack *s);
int pop(Stack *s);
void display(Stack *s);
void push(Stack *s, int val);
int isFull(Stack *s);
int isEmpty(Stack *s);
void init(Stack *s);

int main()
{

    char *infix = "x-y/z-k*d";

    printf("%s\n", infix_to_postfix(infix));
    return 0;
}

int stackTop(Stack *s)
{
    if (!isEmpty(s))
        return s->arr[s->top];
    return -1;
}

int isOperator(char ch)
{
    return ch == '+' || ch == '-' || ch == '*' || ch == '/';
}

int precedence(char ch)
{
    if (ch == '*' || ch == '/')
        return 3;
    else if (ch == '+' || ch == '-')
        return 2;
    return 0;
}

char *infix_to_postfix(char *infix)
{
    Stack sp;
    init(&sp);

    char *postfix = (char *)malloc((strlen(infix) + 1) * sizeof(char));

    int i = 0;
    int j = 0;

    while (infix[i] != '\0')
    {
        if (!isOperator(infix[i]))
        {
            postfix[j] = infix[i];
            i++;
            j++;
        }
        else
        {
            if (precedence(infix[i]) > precedence(stackTop(&sp)))
            {
                push(&sp, infix[i]);
                i++;
            }
            else
            {
                postfix[j] = pop(&sp);
                j++;
            }
        }
    }

    while (!isEmpty(&sp))
    {
        postfix[j] = pop(&sp);
        j++;
    }

    postfix[j] = '\0';

    return postfix;
}

int peek(Stack *s)
{
    if (isEmpty(s))
    {
        printf("Stack is empty!\n");
        return -1;
    }
    return s->arr[s->top];
}

int pop(Stack *s)
{
    if (isEmpty(s))
    {
        printf("Stack Underflow!\n");
        return -1;
    }
    return s->arr[(s->top)--];
}

void display(Stack *s)
{
    if (isEmpty(s))
    {
        printf("Stack is empty!\n");
        return;
    }
    for (int i = s->top; i >= 0; i--)
    {
        printf("|%4.d|\n", s->arr[i]);
    }
}

void push(Stack *s, int val)
{
    if (isFull(s))
    {
        printf("Stack Overflow!\n");
        return;
    }
    s->arr[++(s->top)] = val;
}

int isFull(Stack *s)
{
    return s->top == MAX - 1;
}

int isEmpty(Stack *s)
{
    return s->top == -1;
}

void init(Stack *s)
{
    s->top = -1;
    s->size = MAX;
    s->arr = (int *)malloc(sizeof(int) * s->size);
}