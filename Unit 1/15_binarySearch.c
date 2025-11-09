#include <stdio.h>

#define MAX_SIZE 100 

void inputArray(int array[], int *size);
void displayArray(int array[], int size);
int binarySearch(int array[], int size, int element);

int main()
{
    int element, size;
    int arr[MAX_SIZE];

    inputArray(arr, &size);

    do
    {
        displayArray(arr, size);

        printf("\nEnter Element To Search: ");
        scanf("%d", &element);

        int index = binarySearch(arr, size, element);
        if (index != -1)
        {
            printf("=> %d was found at index %d.\n\n", element, index);
        }
        else
        {
            printf("=> %d was not found.\n\n", element);
        }

    } while (1); 

    return 0;
}

int binarySearch(int array[], int size, int element)
{
    int start = 0;
    int end = size - 1;
    int step = 1;

    printf("\n--- Binary Search Steps ---\n");

    while (start <= end)
    {
        int mid = start + (end - start) / 2;

        printf("Step %d: start=%d, end=%d, mid=%d, array[mid]=%d\n",
               step, start, end, mid, array[mid]);

        if (element == array[mid])
        {
            printf("=> Match found at index %d\n", mid);
            return mid;
        }
        else if (element < array[mid])
        {
            printf("   %d < %d, so searching LEFT side\n", element, array[mid]);
            end = mid - 1;
        }
        else
        {
            printf("   %d > %d, so searching RIGHT side\n", element, array[mid]);
            start = mid + 1;
        }

        step++;
    }

    printf("=> Element not found after %d steps\n", step - 1);
    return -1;
}

void displayArray(int array[], int size)
{
    printf("\nArray Elements: ");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", array[i]);
    }
    printf("\n");
}

void inputArray(int array[], int *size)
{
    printf("Enter Array Size: ");
    scanf("%d", size);

    printf("Enter Array Elements (must be sorted!):\n");
    for (int i = 0; i < *size; i++)
    {
        printf("Enter Element %d: ", i + 1);
        scanf("%d", &array[i]);
    }
}
