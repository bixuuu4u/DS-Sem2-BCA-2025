#include <stdio.h>
#define MAX_SIZE 100
void display(int arr[], int size);
void mergeArray(int arr1[], int arr2[], int size1, int size2);
int main()
{
    int size1 = 5;
    int size2 = 8;
    int arr1[MAX_SIZE] = {1, 3, 6, 9, 15};
    int arr2[MAX_SIZE] = {2, 5, 8, 11, 23, 34, 36, 37};
    int merged[MAX_SIZE];

    mergeArray(arr1, arr2, size1, size2);
    display(merged, size1 + size2);
    return 0;
}

int[] mergeArray(int arr1[], int arr2[], int size1, int size2)
{
    int newArr[];
    return newArr;
}
void display(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
