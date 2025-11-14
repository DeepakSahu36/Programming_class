#include<stdio.h>
#include<math.h>
int main()
{
  int n,digit;
  printf("Enter a number: ");
  scanf("%d",&n);

  digit=log(n)/log(10);
  printf("Number of digits is = %d",digit+1);
  return 0;
}