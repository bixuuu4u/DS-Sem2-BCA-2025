#include <stdio.h>
#define MAX_SIZE 100
void display(int arr[], int size);
void deleteFromPos(int arr[], int *size);
int main()
{
    int size = 5;
    int arr[MAX_SIZE] = {11, 12, 13, 14, 15};
    display(arr, size);
    deleteFromPos(arr, &size);
    display(arr, size);

    return 0;
}
void deleteFromPos(int arr[], int *size)
{
    if (*size == 0)
    {
        printf("Array Is Empty\n");
        return;
    }

    for (int i = 0; i < *size - 1; i++)
    {
        arr[i] = arr[i + 1];
    }
    (*size)--;
}
void display(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}