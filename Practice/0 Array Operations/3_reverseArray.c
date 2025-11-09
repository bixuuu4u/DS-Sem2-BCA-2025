#include <stdio.h>

void inputArray(int arr[], int *size);
void displayArray(int arr[], int size);
void reverseArray(int arr[], int size);

int main()
{
    int arr[100];
    int size;

    inputArray(arr, &size);

    printf("Original Array:\n");
    displayArray(arr, size);

    reverseArray(arr, size);

    printf("Reversed Array:\n");
    displayArray(arr, size);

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

void reverseArray(int arr[], int size)
{
    int temp;
    for (int i = 0; i < size / 2; i++)
    {
        temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }
}
