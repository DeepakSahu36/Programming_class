#include<stdio.h>
//first n even Natural Number in reverse order
int main()
{
int n;
printf("Enter the limit: ");
scanf("%d",&n);
 for (int i = n; i >= 1; i--)
 {
printf("%d ",2*i);
 }
  return 0;
}