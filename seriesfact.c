#include<stdio.h>
#include<math.h>
int main()
{
    int fact,i,j,p,x,n;
    float num=0.0f,sum;
    printf("Enter the no. of terms:\n");
    scanf("%d", &n);
    printf("Enter the no. value of x:\n");
    scanf("%d", &x);
    for(i=2;i<=n*2;i+=2)
    {
        num=(float)pow(x,i);
        fact=1;
        for(j=1;j<=i;j++)
        {
            fact*=j;
        }
        sum+= (float) (num/fact);
    }
    
    printf("Sum of the series:%.3f\t",sum);
}   