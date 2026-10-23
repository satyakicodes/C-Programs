#include <stdio.h>
int inputMatrix(int a[][100],int s)
{

  printf("Enter the elements of the array:\n");
  for(int x=0;x<s;x++)
  {
    for(int y=0;y<s;y++)
    {
       scanf("%d" , &a[x][y]);
    }
  }
}

int diagMatrix(int a[][100],int s)
 {
     printf("Diagonals of the matrix are: \n");
    for(int i=0;i<s;i++)
    { 
        for(int j=0;j<s;j++)
        {
          if(i==j)
          {
            printf("%d \t ", a[i][j]);
          }
          else
          {
            printf("\t");
          }

        }
         printf("\n");
    }

 }

 int display(int a[][100],int s)
 {
 
 printf("\nThe matrix is:\n");
   for(int i=0;i<s;i++)
    { 
        for(int j=0;j<s;j++)
        {
         
            printf("%d \t", a[i][j]);
          

        }
         printf("\n");
    }

 }

 int main()
 {
  int size;
  int a[100][100];
  printf("Enter the number of rows and columns in the array:\n");
  scanf("%d", &size);

  if (size <= 0 || size > 100)
    {
        printf("Invalid size. Must be between 1 and 100.\n");
        return 1;
    }

  inputMatrix(a,size);
  display(a,size);
  diagMatrix(a,size);
  
  return 0;
 

 }