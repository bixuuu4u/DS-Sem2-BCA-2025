// 2. To insert and delete elements into / from appropriate position in an array.

#include <stdio.h>
#define MAX_SIZE 100

void displayArray(int array[], int size);
void inputArray(int array[], int size);

void insertAtPos(int array[], int *size, int element, int position);
void deleteFromPos(int array[], int *size, int position);

int main()
{
    int size1 = 5;
    int arr1[MAX_SIZE];
    inputArray(arr1, size1);
    displayArray(arr1, size1);

    insertAtPos(arr1, &size1, 99, 0);
    deleteFromPos(arr1, &size1, 1);
    displayArray(arr1, size1);
    return 0;
}

void deleteFromPos(int array[], int *size, int position)
{
    if (*size == 0)
    {
        printf("Array is already empty\n");
        return;
    }
    if (position < 0 || position >= *size)
    {
        printf("Deletation Failed\nInvalid Position..[Enter Between %d-%d]\n", 0, *size - 1);
        return;
    }

    int temp = array[position];
    for (int i = position; i < *size - 1; i++)
    {
        array[i] = array[i + 1];
    }
    (*size)--;
    printf("Deletetd %d from %dth Index Successfully.New Size:%d\n", temp, position, *size);
}
void insertAtPos(int array[], int *size, int element, int position)
{

    if (*size >= MAX_SIZE)
    {
        printf("Insertion failed: Array is full\n");
        return;
    }
    if (position < 0 || position > *size)
    {
        printf("Insertion Failed\nInvalid Position.. Enter Between %d-%d\n", 0, *size);
        return;
    }

    for (int i = *size; i > position; i--)
    {
        array[i] = array[i - 1];
    }
    array[position] = element;
    (*size)++;
    printf("Inserted %d at %dth Index Successfully.New Size:%d\n", element, position, *size);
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