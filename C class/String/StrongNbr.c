#include<stdio.h>
int find_fact(int n)
{
  int abtakkaprod=1;
  for(int i=1;i<=n;i++)
  {
    abtakkaprod=abtakkaprod*i;
  }
  return abtakkaprod;
}
int main()
{
int num,temp,tsum=0;
  printf("Enter a number:");
  scanf("%d",&num);
  temp=num;
  while(temp!=0)
  {
    int digit=temp%10;
    tsum=tsum+find_fact(digit);
    temp=temp/10;
  }
if(num==tsum)
{
  printf("strong number = %d",num);
}

  return 0;
}