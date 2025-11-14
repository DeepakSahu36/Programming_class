#include<stdio.h>
int find_gcd(int a, int b)  //my code for lcm and gcd
{
  int large=a>b?a:b;
  int small=a<b?a:b;
  while((large % small)!=0)
  {
    int temp=large%small;
    large=large;
    small=temp;
  }
  return small;
}
int main()
{
int  a, b,gcd, lcm;
printf("Enter first number: ");
scanf("%d",&a);
printf("Enter Second number: ");
scanf("%d",&b);
gcd=find_gcd(a,b);
printf("GCD of %d and %d is= %d\n",a,b,gcd);
lcm = a * b / gcd ;
printf("LCM of %d and %d is = %d",a,b,lcm);
  return 0;
}
