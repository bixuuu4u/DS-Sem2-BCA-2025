#include <stdio.h>
#define MAX_SIZE 100
#define N1 5
#define N2 7

int mergeArray(int arr1[], int n1, int arr2[], int n2, int merged[]);
void printArray(int arr[], int size);

int main()
{
    int arr1[MAX_SIZE] = {1, 2, 3, 4, 5};
    int arr2[MAX_SIZE] = {10, 11, 12, 13, 14, 15, 16};
    int merged[MAX_SIZE];

    int mergedSize = mergeArray(arr1, N1, arr2, N2, merged);
    printArray(merged, mergedSize);

    return 0;
}

int mergeArray(int arr1[], int n1, int arr2[], int n2, int merged[])
{
    int k = 0;
    for (int i = 0; i < n1; i++)
        merged[k++] = arr1[i];
    for (int i = 0; i < n2; i++)
        merged[k++] = arr2[i];
    return k;
}

void printArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
