#include <stdio.h>

void inputArray(int array[], int *size);
int linearSearch(int array[], int size, int element);
void displayArray(int array[], int size);

int main()
{
    int size, element;

    int arr[100];
    inputArray(arr, &size);

    do
    {
        displayArray(arr, size);
        printf("Enter Element To Search: ");
        scanf("%d", &element);

        int index = linearSearch(arr, size, element);
        if (index != -1)
        {
            printf("\n%d Was Found At %dth Index.\n", element, index);
        }
        else
        {
            printf("\n%d Was Not Found.\n", element);
        }
    } while (1);
    return 0;
}

int linearSearch(int array[], int size, int element)
{
    for (int i = 0; i < size; i++)
    {
        if (array[i] == element)
        {
            return i;
        }
    }
    return -1;
}
void displayArray(int array[], int size)
{
    printf("Array Elements: \n");
    for (int i = 0; i < size; i++)
    {
        printf("%d", array[i]);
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