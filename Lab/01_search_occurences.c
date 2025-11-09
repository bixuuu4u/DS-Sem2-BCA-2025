// 1. To search an element and print the total occurrences in the array.
#include <stdio.h>
#define MAX_SIZE 100
void insertArray(int arr[], int size);
void displayArray(int arr[], int size);

int search(int array[], int size);
void count_occurences(int array[], int size);

int main()
{
    int arr1[MAX_SIZE];
    int size1 = 5;

    insertArray(arr1, size1);
    displayArray(arr1, size1);
    int index1 = (search(arr1, size1));
    if (index1 != -1)
    {
        printf("Found At %d Index.\n", index1);
    }

    count_occurences(arr1, size1);

    return 0;
}
void count_occurences(int array[], int size)
{
    int element;
    printf("Enter Element To Count:");
    scanf("%d", &element);

    int count = 0;

    for (int i = 0; i < size; i++)
    {
        if (element == array[i])
        {
            count++;
        }
    }
    printf("%d Found %d Times\n", element, count);
}
int search(int array[], int size)
{
    int element;
    printf("\nEnter Element To Search:");
    scanf("%d", &element);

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
}
void insertArray(int array[], int size)
{

    printf("Enter Array Elements\n");
    for (int i = 0; i < size; i++)
    {
        printf("Enter %d Element: ", i + 1);
        scanf("%d", &array[i]);
    }
}