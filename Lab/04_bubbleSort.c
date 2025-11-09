#include <stdio.h>
#define MAX_SIZE 100

void inputArray(int array[], int size);
void displayArray(int array[], int size);
void bubbleSort(int array[], int size);
int main()
{
    int size = 5;
    int arr[MAX_SIZE];
    inputArray(arr, size);
    displayArray(arr, size);
    bubbleSort(arr, size);
    displayArray(arr, size);

    return 0;
}

void bubbleSort(int array[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        int swapped = 0;
        for (int j = 0; j < size - 1 - i; j++)
        {
            if (array[j] > array[j + 1])
            {
                int temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
                swapped = 1;
            }
        }
        if (!swapped)
            break;
    }
}

void displayArray(int array[], int size)
{
    printf("[ ");
    for (int i = 0; i < size; i++)
    {
        printf("%d", array[i]);
        if (i < size - 1)
            printf(", ");
    }
    printf(" ]\n");
}

void inputArray(int array[], int size)
{

    printf("Enter Array Elements\n");
    for (int i = 0; i < size; i++)
    {
        printf("Enter %d Element: ", i + 1);
        scanf("%d", &array[i]);
    }
}
