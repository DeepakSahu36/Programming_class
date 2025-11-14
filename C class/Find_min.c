#include<stdio.h>
int main()
{
int arr[10],min;
printf("Enter 10 numbers:");

for(int i=0;i<10;i++)
{
  scanf("%d",&arr[i]);
}
//cheking each value by traversing in array
min=arr[0];//initialize first value i a max variable
for(int i=1;i<10;i++) //i=1to check rest of 9 number
{
  if(arr[i]<min)
  {
  min=arr[i];
  }
}
printf("Minimum number is= %d",min);
  return 0;
}