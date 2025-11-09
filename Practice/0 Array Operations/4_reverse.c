#include <stdio.h>
#define MAX_SIZE 100
void display(int arr[], int size);
void swap(int *a, int *b);
void reverseArray(int arr[], int size);
int main()
{
    int size = 5;
    int arr[MAX_SIZE] = {11, 12, 13, 14, 15};
    display(arr, size);
    reverseArray(arr, size);
    display(arr, size);

    return 0;
}
void reverseArray(int arr[], int size)
{
    for (int i = 0; i < size / 2; i++)
    {
        swap(&arr[i], &arr[size - 1 - i]);
    }
}

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}
void display(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}