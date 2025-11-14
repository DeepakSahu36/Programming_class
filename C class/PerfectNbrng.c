#include<stdio.h>
int main()
{
  int range;
   printf("Enter a range:");
  scanf("%d",&range);
  for(int i=1;i<=range;i++)
  {
    int num=i,tsum=1;
 
  for(int check=2;check*check<=num;check++)
  {
    if(num%check==0)
    {
      tsum=tsum+check;
      tsum=tsum+num/check;
    }
  }
  if(num==tsum)
  {
    printf("perfect number: %d\n",num);
  }

  }
  return 0;
}