#include <stdio.h>
#define MAX_SIZE 100
void displayArr(int arr[], int size);

void deleteFromPos(int arr[], int *size, int position);
int main()
{
    int size = 5;
    int arr[MAX_SIZE] = {11, 12, 13, 14, 15};

    displayArr(arr, size);
    deleteFromPos(arr, &size, 2);
    displayArr(arr, size);
    return 0;
}

void deleteFromPos(int arr[], int *size, int position)
{
    if (*size == 0)
    {
        printf("Array Is Empty\n");
        return;
    }
    if (position < 0 || position > *size)
    {
        printf("Cant Delete Positon Out Of Bound!!!\nEnter Positon From %d to %d\n", 0, *size - 1);
        return;
    }
    for (int i = position; i < *size; i++)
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