#include <stdio.h>

void inputArray(int arr[], int *size);
void displayArray(int arr[], int size);
void insertElement(int arr[], int *size, int element, int position);

int main()
{
    int arr[100];
    int size, element, position;

    inputArray(arr, &size);

    printf("Original Array:\n");
    displayArray(arr, size);

    printf("Enter element to insert: ");
    scanf("%d", &element);

    printf("Enter position (0 to %d): ", size);
    scanf("%d", &position);

    if (position < 0 || position > size)
    {
        printf("Invalid position!\n");
    }
    else
    {
        insertElement(arr, &size, element, position);

        printf("Array after insertion:\n");
        displayArray(arr, size);
    }

    return 0;
}

void inputArray(int arr[], int *size)
{
    printf("Enter array size: ");
    scanf("%d", size);

    printf("Enter %d elements:\n", *size);
    for (int i = 0; i < *size; i++)
    {
        printf("Element %d: ", i + 1);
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

void insertElement(int arr[], int *size, int element, int position)
{
    for (int i = *size; i > position; i--)
    {
        arr[i] = arr[i - 1];
    }
    arr[position] = element;
    (*size)++;
}
