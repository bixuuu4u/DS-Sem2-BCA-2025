#include <stdio.h>

void inputArray(int arr[], int *size);
void displayArray(int arr[], int size);
int searchElement(int arr[], int size, int element);

int main()
{
    int arr[100];
    int size, element, index;

    inputArray(arr, &size);
    displayArray(arr, size);

    printf("Enter element to search: ");
    scanf("%d", &element);

    index = searchElement(arr, size, element);

    if (index != -1)
    {
        printf("%d was found at index %d.\n", element, index);
    }
    else
    {
        printf("%d was not found in the array.\n", element);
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
    printf("Array elements are:\n");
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
