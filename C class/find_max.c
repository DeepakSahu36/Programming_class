#include<stdio.h>
int main()
{
int arr[10],max;
printf("Enter 10 numbers:");

for(int i=0;i<10;i++)
{
  scanf("%d",&arr[i]);
}
//cheking each value by traversing in array
max=arr[0];//initialize first value i a max variable
for(int i=1;i<10;i++) //i=1to check rest of 9 number
{
  if(arr[i]>max)
  {
  max=arr[i];
  }
}
printf("Maximum number is=%d",max);
  return 0;
}