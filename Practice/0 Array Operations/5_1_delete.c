#include <stdio.h>

void inputArray(int arr[], int *size);
void displayArray(int arr[], int size);
void deleteByElement(int arr[], int *size, int element);
int searchElement(int arr[], int size, int element);

int main()
{
    int arr[100], size;
    int element;

    inputArray(arr, &size);

    printf("Original Array:\n");
    displayArray(arr, size);

    printf("Enter element to delete: ");
    scanf("%d", &element);

    deleteByElement(arr, &size, element);

    printf("Array after deletion:\n");
    displayArray(arr, size);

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

int searchElement(int arr[], int size, int element)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == element)
        {
            return i;
        }
    }
    return -1;
}

void deleteByElement(int arr[], int *size, int element)
{
    int index = searchElement(arr, *size, element);
    if (index == -1)
    {
        printf("Element not found. Deletion not performed.\n");
        return;
    }

    for (int i = index; i < *size - 1; i++)
    {
        arr[i] = arr[i + 1];
    }
    (*size)--;

    printf("Element %d deleted.\n", element);
}
