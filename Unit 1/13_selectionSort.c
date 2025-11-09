#include <stdio.h>
#define MAX_SIZE 100
void inputArray(int array[], int *size);
void selectionSort(int array[], int size); 
void displayArray(int array[], int size);

int main()
{
    int size;
    int arr[MAX_SIZE];
    inputArray(arr, &size);

    printf("Before Sort\n");
    displayArray(arr, size);

    selectionSort(arr, size); 

    printf("After Sort\n");
    displayArray(arr, size);

    return 0;
}

void selectionSort(int array[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        int minIndex = i;
        for (int j = i + 1; j < size; j++)
        {
            if (array[j] < array[minIndex])
            {
                minIndex = j;
            }
        }
        if (minIndex != i)
        {
            int temp = array[i];
            array[i] = array[minIndex];
            array[minIndex] = temp;
        }
        //Debug
        printf("Pass %d: ", i + 1);
        for (int k = 0; k < size; k++)
        {
            printf("%d ", array[k]);
        }
        printf("\n");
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
