#include <stdio.h>

int main()
{
    int size = 5;
    int arr[] = {11, 12, 13, 14, 15};
    int element = 12;
    int found = 0;

    for (int i = 0; i < size; i++)
    {
        if (element == arr[i])
        {
            printf("%d found at %dth index\n", element, i);
            found = 1;
            break;
        }
    }
    if (!found)
    {
        printf("%d Not Found\n", element);
    }

    return 0;
}