#include <stdio.h>

#define MAX_SIZE 100 

void inputArray(int array[], int *size);
int linearSearch(int array[], int size, int element);
void displayArray(int array[], int size);

int main()
{
    int size, element;
    int arr[MAX_SIZE];

    inputArray(arr, &size);

    do
    {
        displayArray(arr, size);

        printf("Enter Element To Search: ");
        scanf("%d", &element);

        int index = linearSearch(arr, size, element);

        if (index != -1)
        {
            printf("\n%d was found at index %d.\n\n", element, index);
        }
        else
        {
            printf("\n%d was not found in the array.\n\n", element);
        }
    } while (1); 

    return 0;
}

int linearSearch(int array[], int size, int element)
{
    printf("\n--- Linear Search Steps ---\n");
    for (int i = 0; i < size; i++)
    {
        printf("Step %d: comparing %d with %d\n", i + 1, element, array[i]);

        if (array[i] == element)
        {
            printf("=> Match found at index %d\n", i);
            return i; 
        }
    }
    printf("=> Element not found after %d steps\n", size);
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

    printf("Enter Array Elements:\n");
    for (int i = 0; i < *size; i++)
    {
        printf("Enter Element %d: ", i + 1);
        scanf("%d", &array[i]);
    }
}
