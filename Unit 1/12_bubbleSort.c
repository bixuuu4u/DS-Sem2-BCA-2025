#include <stdio.h>
#define MAX_SIZE 100
void inputArray(int array[], int *size);
void bubbleSort(int array[], int size);
void displayArray(int array[], int size);

int main()
{
    int size;
    int arr[MAX_SIZE];
    inputArray(arr, &size);

    printf("Before Sort\n");
    displayArray(arr, size);

    bubbleSort(arr, size);

    printf("After Sort\n");
    displayArray(arr, size);

    return 0;
}

void bubbleSort(int array[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        //Debug
        printf("Pass %d:\n", i + 1);

        for (int j = 0; j < size - 1 - i; j++)
        {
            if (array[j] > array[j + 1])
            {
                int temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
            
            // Debug
            printf("   Step %d: ", j + 1);
            for (int k = 0; k < size; k++)
            {
                printf("%d ", array[k]);
            }
            printf("\n");
        }
    }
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

void displayArray(int array[], int size)
{
    printf("Array Elements:\n");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", array[i]);
    }
    printf("\n");
}
