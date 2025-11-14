#include<stdio.h>
int find_sum(int n)
{
  if(n==1)
  {
    return 1;
  }
  else{
    return n+find_sum(n-1);
  }
}
int main()
{
int n,sum;
printf("Enter range:");
scanf("%d",&n);
sum=find_sum(n);
printf("Summation is: %d",sum);
  return 0;
}