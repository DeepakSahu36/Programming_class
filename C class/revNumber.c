#include<stdio.h>
int main()
{
int n,temp=0;
printf("Enter a number: ");
scanf("%d",&n);

while (n!=0)
{
  temp=temp*10+(n%10);
  n=n/10;
}
printf("reverse id= %d",temp);

  return 0;
}