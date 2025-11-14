#include<stdio.h>
int main()
{
int a,b,lcm,gcd;
printf("Enter a and b: ");
scanf("%d%d",&a,&b);
int large=a>b?a:b;
for(int i=large;i<=a*b;i=i+large)
{
  if(i%a==0 && i%b==0)
  {
   lcm=i;
  }
}
printf("LCM of %d and %d is = %d\n",a,b,lcm);
gcd = a*b/lcm;
printf("GCD of %d and %d is = %d",a,b,gcd);
  return 0;
}