#include<stdio.h>
int main()
{
    int a[5][5]={0};
    for(int i=0;i<5;i++)
    {
        a[i][2]='*';
        a[2][i]='*';

    }
    for(int i=1;i<5;i+=2)
    {
        for(int j=1;j<5;j+=2)
        {
            a[i][j]='*';
        }
    }
    for(int i=0;i<5;i++)
    {
        for(int j=0;j<5;j++)
        {
            printf("%c",a[i][j]);

        }
        printf("\n");
    }
    return 0;

}