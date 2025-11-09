#include <stdio.h>
#define MAX_SIZE 100

void inputArray(int array[], int size);
void displayArray(int array[], int size);

int binarySearch(int array[], int size, int element);
int main()
{
    int size = 25;
    int arr[MAX_SIZE];
    inputArray(arr, size);
    displayArray(arr, size);

    int index = binarySearch(arr, size, 24);
    if (index != -1)
    {
        printf("Found At %dth Index\n", index);
    }
    else
    {
        printf("Not Found\n");
    }
    return 0;
}

int binarySearch(int array[], int size, int element)
{
    for (int i = 0; i < size; i++)
    {
        if (element == array[i])
        {
            return i;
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
void inputArray(int array[], int size)
{

    printf("Enter Array Elements\n");
    for (int i = 0; i < size; i++)
    {
        // printf("Enter %d Element: ", i + 1);
        // scanf("%d", &array[i]);
        array[i] = i * 2;
    }
}
