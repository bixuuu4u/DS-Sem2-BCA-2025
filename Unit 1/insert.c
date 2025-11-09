#include <stdio.h>

#define MAX_SIZE 100

int main()
{

    // Initialisation
    int array[MAX_SIZE];
    int size;
    printf("Enter Array Size: ");
    scanf("%d", &size);

    // Input
    printf("Enter Array Elements\n");
    for (int i = 0; i < size; i++)
    {
        printf("Enter %dth Element: ", i + 1);
        scanf("%d", &array[i]);
    }

    // Display
    for (int i = 0; i < size; i++)
    {
        printf("%d ", array[i]);
    }

    // Insert
    int element, position;
    printf("Enter Element To Insert: ");
    scanf("%d", &element);

    printf("Enter Postion:");
    scanf("%d", &position);

    for (int i = size; i > position; i--)
    {
        array[i] = array[i - 1];
    }

    array[position] = element;
    size++;

    // Display
    for (int i = 0; i < size; i++)
    {
        printf("%d ", array[i]);
    }
}