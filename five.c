/*#include<stdio.h>
int main()
{
    int a, b, c, max;
    printf("Enter the three numbers you want to check:\n");
    scanf("%d %d %d", &a ,&b ,&c);
     if(a>b)
     {
        max=a;
     }
     else
     {
        max=b;
     }
     if(max>c)
    {
        printf("%d is the maximum out of the three number...\n", max);
    }
    else
    {
        printf("%d is the maximum out of the three number...\n", c);
    }
}*/

#include <stdio.h>

int main() {
    int a, b, c, d, e;
    int max;

    printf("Enter five numbers:\n ");
    scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);

    max = a;

    if (b > max) {
        max = b;
    }
    if (c > max) {
        max = c;
    }
    if (d > max) {
        max = d;
    }
    if (e > max) {
        max = e;
    }

    printf("The maximum of the five numbers is: %d\n", max);

    return 0;
}