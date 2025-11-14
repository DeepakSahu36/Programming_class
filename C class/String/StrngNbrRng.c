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
   long int range;
   printf("Enter a range:");
  scanf("%ld",&range);
  for(int i=1;i<=range;i++)
  {

long int num=i,temp,tsum=0;
  temp=num;
  while(temp!=0)
  {
    int digit=temp%10;
    tsum=tsum+find_fact(digit);
    temp=temp/10;
  }
if(num==tsum)
{
  printf("strong number = %d\n",num);
}
  }
  return 0;
}