#include <stdio.h>
#define MAX 6
typedef struct Stack
{
    int arr[MAX];
    int top;
} Stack;

void init(Stack *s);
int isEmpty(Stack *s);
int isFull(Stack *s);
void push(Stack *s, int val);
void display(Stack *s);
int pop(Stack *s);
int peek(Stack *s);

int main()
{
    Stack s1;
    init(&s1);

    push(&s1, 10);
    push(&s1, 20);
    push(&s1, 30);

    display(&s1);

    printf("Top element: %d\n", peek(&s1));

    printf("Popped: %d\n", pop(&s1));
    printf("Popped: %d\n", pop(&s1));

    display(&s1);

    return 0;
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
}