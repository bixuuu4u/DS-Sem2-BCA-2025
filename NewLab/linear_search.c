#include <stdio.h>
#define MAX 100

void input_array(int arr[], int size);
void print_array(int arr[], int size);
int linear_Search(int arr[], int size, int key);

int main()
{

    int size1 = 5;
    int array1[MAX];
    input_array(array1, size1);
    print_array(array1, size1);

    printf("Index: %d\n", linear_Search(array1, size1, 3));
    return 0;
}
int linear_Search(int arr[], int size, int key)
{
    for (int i = 0; i < size - 1; i++)
    {
        if (arr[i] == key)
        {
            return i;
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