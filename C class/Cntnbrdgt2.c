#include<stdio.h>
//using loop
int main()
{
  int n,digit=0;
  printf("Enter a number: ");
  scanf("%d",&n);
while(n!=0)
{
  n=n/10;
  digit=digit+1;
}
printf("number of digit using loop:%d",digit);

return 0;
}