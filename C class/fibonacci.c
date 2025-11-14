#include<stdio.h>
int main()             //program to print fibonacci 
{
int limit,first=0,second=1,start=0;
printf("Enter the limit:");
scanf("%d",&limit);
for (int i = 1; i <= limit; i++)
{
  printf("%d ",first);
  start=first+second;
  first=second;
  second=start;
}
return 0;
}


