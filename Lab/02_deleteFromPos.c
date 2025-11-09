#include <stdio.h>
#define MAX_SIZE 100

void insertArray(int arr[], int size);
void displayArray(int arr[], int size);

void deleteFromPos(int array[], int *size, int pos);

int main()
{
    int size = 5;
    int arr[MAX_SIZE];
    insertArray(arr, size);
    displayArray(arr, size);
    deleteFromPos(arr, &size, 3);
    displayArray(arr, size);
    return 0;
}

void deleteFromPos(int array[], int *size, int pos)
{
    if (pos > *size)
    {
        printf("Error !!Position Exceeds Actual Size Of Array..");
        return;
    }
    for (int i = pos - 1; i < *size - 1; i++)
    {
        array[i] = array[i + 1];
    }

    (*size)--;
}

void displayArray(int array[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", array[i]);
    }
    printf("\n");
}
void insertArray(int array[], int size)
{

    printf("Enter Array Elements\n");
    for (int i = 0; i < size; i++)
    {
        printf("Enter %d Element: ", i + 1);
        scanf("%d", &array[i]);
    }
}