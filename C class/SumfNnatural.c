#include<stdio.h>
int main()
{
int range,count;
  printf("Enter the range: ");
  scanf("%d",&range);
  count=0;
  for(int i=1;i<=range;i++)
  {                                  //use formula n(n+1)/2

   count=count+i;
  }
  printf("summation is: %d",count);
  return 0;
}