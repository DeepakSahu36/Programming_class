#include<stdio.h>
//imp**
int main()
{
int a,b;//without using third variable
printf("Enter  a  and b : ");
scanf("%d%d",&a,&b);
printf("before swap:%d %d",a,b);
a=a+b;
b=a-b;
a=a-b;
printf("\nAfter swap:%d %d",a,b);
  return 0;
}

