#include<stdio.h>
int factorial(int n)
{
    int fact=1,i,j;
    for(i=1;i<=n;i++)
    {
        fact*=i;
    }
    return fact;
}

    int main()
    {
        int result,num;

        printf("Enter the number whose factorial you want to check...\n");
        scanf("%d", &num);

        result=factorial(num);
         printf(" Factorial odf the given number is: %d \n ", result);
         return 0;
      
    }
