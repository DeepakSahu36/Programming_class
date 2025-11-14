#include<stdio.h>
int sum_square(int num)
{
  int sum=0;
  for(int i=1;i<=num;i++)
  {
    sum=sum+i*i;
  }
return sum;
}
int main()
{
int n;
printf("Enter range:");
scanf("%d",&n);
printf("\n Summation of Square is = %d",sum_square(n));
  return 0;
}