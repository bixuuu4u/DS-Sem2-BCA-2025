// 2. To insert and delete elements into / from appropriate position in an array.

#include <stdio.h>
#define MAX 100

void insert(int arr[], int *size, int element, int position);
void delete(int arr[], int *size, int position);
void input_array(int arr[], int size);
void print_array(int arr[], int size);

int main()
{
    int size1 = 3;
    int array1[MAX];

    input_array(array1, size1);
    print_array(array1, size1);
    insert(array1, &size1, 99, 0);
    print_array(array1, size1);
    delete(array1, &size1, 2);
    print_array(array1, size1);
    return 0;
}
void delete(int arr[], int *size, int position)
{
    if (*size == 0)
    {
        printf("Array Is Empty\n");
    }
    if (position < 0 || position > *size)
    {
        printf("Invalid Positon \n");
        return;
    }

    for (int i = position; i < *size; i++)
    {
        arr[i] = arr[i + 1];
    }
    arr[position + 1] = 0;
    (*size)--;
}
void insert(int arr[], int *size, int element, int position)
{
    if (*size > MAX - 1)
    {
        printf("Array Is Full\n");
        return;
    }
    if (position < 0 || position > *size)
    {
        printf("Invalid Positon \n");
        return;
    }

    for (int i = *size; i > position - 1; i--)
    {
        arr[i] = arr[i - 1];
    }
    arr[position] = element;
    (*size)++;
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