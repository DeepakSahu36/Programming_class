#include<stdio.h>
int main()
{
int  a, b, temp, gcd, lcm;
printf("Enter first number: ");
scanf("%d",&a);
printf("Enter Second number: ");
scanf("%d",&b);
temp = a < b ? a : b;
for(int i=1; i <= temp; i++)
{
  if( a%i==0 && b%i==0 )
  {
    gcd=i;
  }
}
printf("GCD of %d and %d is= %d\n",a,b,gcd);
lcm = a * b / gcd ;
printf("LCM of %d and %d is = %d",a,b,lcm);
  return 0;
}
