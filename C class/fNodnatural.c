#include<stdio.h>
//first n odd Natural Number
int main()
{
int n;
printf("Enter the limit: ");
scanf("%d",&n);
 for (int i = 1; i <= n; i++)
 {
printf("%d ",2*i-1);
 }
  return 0;
}