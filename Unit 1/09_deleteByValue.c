#include <stdio.h>
#define MAX_SIZE 100
void display(int arr[], int size);
int searchElement(int arr[], int size, int value);
void deleteByValue(int arr[], int *size, int value);
int main()
{
    int size = 5;
    int arr[MAX_SIZE] = {11, 12, 13, 14, 15};
    display(arr, size);
    deleteByValue(arr, &size, 14);
    display(arr, size);

    return 0;
}
void deleteByValue(int arr[], int *size, int value)
{
    int index = searchElement(arr, *size, value);
    if (index != -1)
    {
        for (int i = index; i < *size - 1; i++)
        {
            arr[i] = arr[i + 1];
        }
        (*size)--;
    }
    else
    {
        printf("Cant Delete Value Dont Exisits!!!\n");
    }
}

int searchElement(int arr[], int size, int value)
{
    if (size == 0)
    {
        printf("Array Is Empty\n");
        return -1;
    }
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == value)
        {
            return i;
        }
    }
    return -1;
}
void display(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}