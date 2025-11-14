#include<stdio.h>
int main()
{
  int num,tsum=1;
  printf("Enter a number:");
  scanf("%d",&num);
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
    printf("perfect number: %d",num);
  }

  else{
  printf("not perfect");
  }
  return 0;
}