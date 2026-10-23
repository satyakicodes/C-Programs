#include<stdio.h>

int main()
{
    int n, i, choice;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    printf("Enter 1 for even series\n");
    printf("Enter 2 for odd series\n");
    scanf("%d", &choice);

    if(choice == 1)
    {
        for(i=2; i<=2*n; i=i+2)
        {
            printf("%d ", i);
        }
    }
    else if(choice == 2)
    {
        for(i=1; i<=2*n; i=i+2)
        {
            printf("%d ", i);
        }
    }
    else
    {
        printf("Invalid choice");
    }

    return 0;
}