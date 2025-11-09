#include <stdio.h>
#define MAX_SIZE 100
void displayArr(int arr[], int size);
void insertAtEnd(int arr[], int *size, int element);
int main()
{
    int size = 5;
    int arr[MAX_SIZE] = {11, 12, 13, 14, 15};

    displayArr(arr, size);
    insertAtEnd(arr, &size, 99);
    displayArr(arr, size);
    return 0;
}

void insertAtEnd(int arr[], int *size, int element)
{
    arr[*size] = element;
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