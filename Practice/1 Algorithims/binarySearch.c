#include <stdio.h>

void inputArray(int array[], int *size);
void displayArray(int array[], int size);
int binarySearch(int array[], int size, int element);

int main()
{
    int element, size;
    int arr[100];

    inputArray(arr, &size);

    do
    {
        displayArray(arr, size);

        printf("\nEnter Element To Search: ");
        scanf("%d", &element);

        int index = binarySearch(arr, size, element);
        if (index != -1)
        {
            printf("%d Was Found At %dth Index.\n", element, index);
        }
        else
        {
            printf("%d Was Not Found.\n", element);
        }

    } while (1);

    return 0;
}

int binarySearch(int array[], int size, int element)
{
    int start = 0;
    int end = size - 1;
    while (start <= end)
    {
        int mid = start + (end-start) / 2;

        if (element == array[mid])
        {
            return mid;
        }
        else if (element < array[mid])
        {
            end = mid - 1;
        }
        else
        {
            start = mid + 1;
        }
    }

    return -1;
}

void displayArray(int array[], int size)
{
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

    printf("Enter Array Elements:\n");
    for (int i = 0; i < *size; i++)
    {
        printf("Enter Element %d: ", i + 1);
        scanf("%d", &array[i]);
    }
}
