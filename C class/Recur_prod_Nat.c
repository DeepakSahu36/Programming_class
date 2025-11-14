#include<stdio.h>
int find_prod(int n)
{
  if(n==1)
  {
    return 1;
  }
  else{
    return n*find_prod(n-1);
  }
}
int main()
{
int n,prod;
printf("Enter range:");
scanf("%d",&n);
prod=find_prod(n);
printf("Summation is: %d",prod);
  return 0;
}