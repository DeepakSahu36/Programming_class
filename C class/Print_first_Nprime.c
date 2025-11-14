#include<stdio.h>
int main()
{
int N,x=2,i;
printf("Enter N:");
scanf("%d",&N);
while(N)
{
  
  for(i=2;i<x;i++)
  {
    if(x%i==0)
    {
    break;
    }
   }
    if(i==x)
    {
    printf("%d\t",x);
    N--;
    }
  
 x++;
}
return 0;
}