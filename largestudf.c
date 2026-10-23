#include<stdio.h>
int largest(int a, int b)
{
    int l=(a>b)?a:b;
    return l;
}
 int main()
 {
   int x,y,result;
   printf("Enter the two numbers...\n");
   scanf("%d %d", &x , &y);
   result=largest(x,y);
   printf("Largest Number: %d", result);

 }