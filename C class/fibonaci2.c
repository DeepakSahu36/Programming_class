#include<stdio.h>
int main()
{
int limit,first=0,second=1,start=0;
printf("Enter the limit: ");
scanf("%d",&limit);
  for (int i = 0; i < limit; i++)
{
  if(i==0 || i==1) 
    {
   first=i;
   }
  else{
         start=first+second;
         first=second;
         second=start;
      }
printf("%d ",first);
  }
return 0;
}