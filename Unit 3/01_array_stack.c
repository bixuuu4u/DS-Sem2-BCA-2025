#include <stdio.h>
#define MAX 5

// Init
int stack[MAX];
int top = -1;
void push(int value);
int pop();
int peek();
void display();
int main()
{
    push(10);
    push(1);
    push(111);
    display();

    printf("Popped:%d\n", pop());
    printf("Top :%d\n", peek());

    display();
    return 0;
}
int peek()
{
    return stack[top];
}
int pop()
{
    if (top == -1)
    {
        printf("Stack Underflow\n");
        return -1;
    }

    return stack[top--];
}
void display()
{
    if (top == -1)
    {
        printf("Stack Is Empty\n");
        return;
    }

    for (int i = top; i >= 0; i--)
    {
        printf("|%4.d|\n", stack[i]);
    }
    printf("\n");
}
void push(int value)
{
    if (top == MAX - 1)
    {
        printf("Stack Overflow!Can't Push %d\n", value);
        return;
    }

    stack[++top] = value;
}