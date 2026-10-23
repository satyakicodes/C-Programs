#include<stdio.h>
int findLargest(int arr[],int s)
{
    int max=0;
    for(int i=0;i<s;i++)
    {
        if(arr[i]>max)
        max = arr[i];
    }
    return max;
}
int findSecondLargest(int arr[],int s)
{
   
  int max2=0;
  int max1= findLargest(arr,s); 
  for(int j=0;j<s;j++)
  {
    if(arr[j]>max2 && arr[j]!=max1)
     max2=arr[j];
  }
  return max2;
}
int main()
{
    int size,ch,result1,result2;
    printf("Enter the size of the array...\n");
    scanf("%d",&size);
    int a[size]; 
    printf("Enter the array elements...\n");
    for(int i = 0; i < size; i++)
    scanf("%d", &a[i]);
    
    printf("Enter 1 for 1st largest and 2 for 2nd largest element...\n");
    scanf("%d", &ch);

    switch(ch)
    {
        case 1:
        result1=findLargest(a,size);
        printf("The largest element of the array is...%d\n", result1);
        break;
        case 2:
        result2=findSecondLargest(a,size);
        printf("The second largest element of the array is...%d\n", result2);
        break;
        default: printf("Please enter from the existing  choice");


    }
    return 0;
}