#include<stdio.h>
int find_gcd(int a, int b)  //chat gpt code
{
  
  while(b!=0)
  {
    int temp = b;
    b= a%b;
    a=temp;
  }
  return a;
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
