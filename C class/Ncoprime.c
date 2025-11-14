#include<stdio.h>
int main()
{
int range,a=2,b,i;
printf("Enter range:");
scanf("%d",&range);
while(range)
{
  for(b=2;b<=a;b++)
  {
      int min=a<b?a:b;
      for(i=2;i<=min;i++)
      {
        if(a%i==0 && b%i==0)
        break;
      }
      if(i==min+1)
      {
      printf("(%d,%d)\t",b,a);
      }
  
  }
  a++;
range--;
}

return 0;
}