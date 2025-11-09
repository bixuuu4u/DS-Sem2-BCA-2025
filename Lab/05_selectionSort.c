#include <stdio.h>

void inputArray(int array[], int size);
void displayArray(int array[], int size);

void selectionSort(int array[], int size);

int main()
{
    int size1 = 5;
    int arr1[size1];
    inputArray(arr1, size1);
    displayArray(arr1, size1);

    selectionSort(arr1, size1);
    displayArray(arr1, size1);
    return 0;
}
void selectionSort(int array[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        int smallestIndex = i;
        for (int j = i + 1; j < size; j++)
        {
            if (array[j] < array[smallestIndex])
            {
                smallestIndex = j;
            }
        }
        if (smallestIndex != i)
        {
            int temp = array[i];
            array[i] = array[smallestIndex];
            array[smallestIndex] = temp;
        }
        }
}
void displayArray(int array[], int size)
{

    if (size == 0)
    {
        printf("Array is Empty.\n");
    }
    for (int i = 0; i < size; i++)
    {
        printf("%d ", array[i]);
    }
    printf("\n");
}
void inputArray(int array[], int size)
{
    if (size == 0)
    {
        printf("Array size is 0 cant input.\n");
        return;
    }
    printf("Enter Array Elements\n");
    for (int i = 0; i < size; i++)
    {
        printf("Enter %d Element: ", i + 1);
        scanf("%d", &array[i]);
    }
}