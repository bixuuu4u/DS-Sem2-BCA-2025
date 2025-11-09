#include <stdio.h>

void inputArray(int arr[], int *size);
void displayArray(int arr[], int size);

int main()
{
    int arr[100];
    int size;

    inputArray(arr, &size);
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
    printf("Array elements are:\n");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
