#include <stdio.h>
int main()
{
    int a,b,c,d,e, min=0;
    printf("Enter the numbers...");
    scanf("%d %d %d %d  %d", &a, &b, &c, &d, &e);
    printf("The numbers are:... %d %d %d %d %d \t", a, b, c, d, e);
    if(a<b)
    min=a;
    else 
    min=b;

    if(min>c)
    min=c;
   else if(min>d)
    min=d;
    else
    min=e;

    printf("The smallest number is: %d", min);

}