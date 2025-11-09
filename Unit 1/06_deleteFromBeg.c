#include <stdio.h>
#define MAX_SIZE 100
void displayArr(int arr[], int size);

void deleteFromBeg(int arr[], int *size);
int main()
{
    int size = 5;
    int arr[MAX_SIZE] = {11, 12, 13, 14, 15};

    displayArr(arr, size);
    deleteFromBeg(arr, &size);
    displayArr(arr, size);
    return 0;
}

void deleteFromBeg(int arr[], int *size)
{
    if (*size == 0)
    {
        printf("Array Is Empty\n");
        return;
    }
    for (int i = 0; i < *size; i++)
    {
        arr[i] = arr[i + 1];
    }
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