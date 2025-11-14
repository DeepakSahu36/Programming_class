#include<stdio.h>
int main() //sum of digit of a number
{
int n,sum=0;
printf("Enter a number : ");
scanf("%d",&n);
while(n!=0)
{
sum=sum+n%10;
n=n/10;
}
printf("sum of digit  is= %d",sum);
  return 0;
}