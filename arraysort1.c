#include <stdio.h>

int main()
{
    int size, temp;

    printf("Enter the size: ");
    scanf("%d", &size);

    int a[size];

    printf("Enter the array elements: ");
    for (int i = 0; i < size; i++)
    {
        scanf("%d", &a[i]);
    }

    // Bubble Sort
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - 1 - i; j++)
        {
            if (a[j] > a[j + 1])
            {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    printf("Array after sorting: ");

    for (int i = 0; i < size; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}