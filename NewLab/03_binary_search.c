#include <stdio.h>
#define MAX 100

void input_array(int arr[], int size);
void print_array(int arr[], int size);
int binarySearch(int arr[], int size, int key);
int main()
{
    int size1 = 5;
    int array1[MAX];
    input_array(array1, size1);
    print_array(array1, size1);
    printf("Index: %d\n", binarySearch(array1, size1, 3));
    return 0;
}
int binarySearch(int arr[], int size, int key)
{
    int start = 0;
    int end = size - 1;

    while (start <= end)
    {
        int mid = start + (end - start / 2);
        if (arr[mid] == key)
        {
            return mid;
        }
        if (key > arr[mid])
        {
            start = mid + 1;
        }
        if (key < arr[mid])
        {
            end = mid - 1;
        }
    }

    return -1;
}

void input_array(int arr[], int size)
{
    printf("Enter Array Element:\n");
    for (int i = 0; i < size; i++)
    {
        printf("Enter Element %d:", i + 1);
        scanf("%d", &arr[i]);
    }
}
void print_array(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}