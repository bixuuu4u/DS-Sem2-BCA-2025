#include <stdio.h>
#define MAX_SIZE 100
void displayArr(int arr[], int size);
void insertAtPos(int arr[], int *size, int element, int position);
int main()
{
    int size = 5;
    int arr[MAX_SIZE] = {11, 12, 13, 14, 15};

    displayArr(arr, size);
    insertAtPos(arr, &size, 99, 3);
    displayArr(arr, size);
    return 0;
}

void insertAtPos(int arr[], int *size, int element, int position)
{
    if (position < 0 || position > *size)
    {
        printf("Cant Insert Positon Out Of Bound!!!\nEnter Positon From %d to %d\n", 0, *size - 1);
        return;
    }
    for (int i = *size; i > position; i--)
    {
        arr[i] = arr[i - 1];
    }
    arr[position] = element;
    (*size)++;
}

void displayArr(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}