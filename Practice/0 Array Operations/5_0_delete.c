#include <stdio.h>

void inputArray(int arr[], int *size);
void displayArray(int arr[], int size);
void deleteByIndex(int arr[], int *size, int index);

int main()
{
    int arr[100], size;
    int index;

    inputArray(arr, &size);

    printf("Original Array:\n");
    displayArray(arr, size);

    printf("Enter index to delete (0 to %d): ", size - 1);
    scanf("%d", &index);

    if (index < 0 || index >= size)
    {
        printf("Invalid index. Deletion not performed.\n");
    }
    else
    {
        deleteByIndex(arr, &size, index);

        printf("Array after deletion:\n");
        displayArray(arr, size);
    }

    return 0;
}

void inputArray(int arr[], int *size)
{
    printf("Enter array size: ");
    scanf("%d", size);

    for (int i = 0; i < *size; i++)
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
}

void displayArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void deleteByIndex(int arr[], int *size, int index)
{
    for (int i = index; i < *size - 1; i++)
    {
        arr[i] = arr[i + 1];
    }
    (*size)--;
}
