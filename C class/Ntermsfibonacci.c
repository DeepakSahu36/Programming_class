#include<stdio.h>
int main()
{
int term,first=0,second=1,start=0;
printf("Enter your term: ");
scanf("%d",&term);
for(int i=1;i<=term;i++)
{
  if(term==i)
   {
    printf("%d",first);
   }
   start=first+second;
   first=second;
   second=start;
   
}
  return 0;
}