#include<stdio.h>
int main()
{
 int base,exp,result;
 printf("Enter base: ");
 scanf("%d",&base);
 printf("Enter exponent: ");
 scanf("%d",&exp);
result=1;
 for(int i=0;i<exp;i++)
 {
result=result*base;
 }
 printf("result is= %d",result);
return 0;
}