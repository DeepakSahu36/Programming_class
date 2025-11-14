#include<stdio.h>
//first n odd Natural Number in reverse order
int main()
{
int n;
printf("Enter the limit: ");
scanf("%d",&n);
 for (int i = n; i >=1 ; i--)
 {
printf("%d ",2*i-1);
 }
  return 0;
}