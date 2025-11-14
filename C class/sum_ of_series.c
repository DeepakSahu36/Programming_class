#include<stdio.h>
int main()
{
int N,sum=0,s;
printf("Enter natural number:");
scanf("%d",&N);
 for(int i=1;i<=N;i++)
 {
   s=0;
   for(int j=1;j<=i;j++)
   {
    s=s+j;
   }
    sum=sum+s;
 }
 printf("Sum of %d terms is =%d",N,sum);
return 0;
}