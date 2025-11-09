#include <stdio.h>

void inputArray(int arr[], int *size);
void displayArray(int arr[], int size);
int countOccurrences(int arr[], int size, int element);

int main()
{
    int arr[100];
    int size, element, count;

    inputArray(arr, &size);
    displayArray(arr, size);

    printf("Enter element to count: ");
    scanf("%d", &element);

    count = countOccurrences(arr, size, element);

    printf("%d occurred %d times in the array.\n", element, count);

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

int countOccurrences(int arr[], int size, int element)
{
    int count = 0;
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == element)
        {
            count++;
        }
    }
    return count;
}
