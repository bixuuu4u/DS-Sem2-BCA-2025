#include <stdio.h>
#define MAX_SIZE 100
void display(int arr[], int size);
void insertAtBeg(int arr[], int *size, int element);
int main()
{
    int size = 5;
    int arr[MAX_SIZE] = {11, 12, 13, 14, 15};
    display(arr, size);

    insertAtBeg(arr, &size, 99);
    display(arr, size);

    return 0;
}

void insertAtBeg(int arr[], int *size, int element)
{
    for (int i = *size; i > 0; i--)
    {
        arr[i] = arr[i - 1];
    }
    arr[0] = element;
    (*size)++;
}

void display(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}