#include<stdio.h>
#include<math.h>
int main()
{
  long int n;
  int i;
  int sum=0;
  printf("Enter a binary number: ");
  scanf("%ld",&n);
  i=0;
  while(n)
  {
    int digit=n%10;
    n=n/10;
    sum=sum+digit*pow(2,i);
    i++;
  }
  printf("the decila form is=%d",sum);

  return 0;
}