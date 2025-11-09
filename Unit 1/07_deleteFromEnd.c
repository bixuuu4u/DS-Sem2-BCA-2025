#include <stdio.h>
#define MAX_SIZE 100
void displayArr(int arr[], int size);

void deleteFromEnd(int arr[], int *size);
int main()
{
    int size = 5;
    int arr[MAX_SIZE] = {11, 12, 13, 14, 15};

    displayArr(arr, size);
    deleteFromEnd(arr, &size);
    displayArr(arr, size);
    return 0;
}

void deleteFromEnd(int arr[], int *size)
{
    if (*size == 0)
    {
        printf("Array Is Empty\n");
        return;
    }

    arr[*size - 1] = NULL;
    (*size)--;
}

void displayArr(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}