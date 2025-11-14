#include<stdio.h>
int main()
{
int a,b,temp;//using third variable
printf("Enter  a  and b : ");
scanf("%d%d",&a,&b);
printf("before swap:%d %d",a,b);
temp=a;
a=b;
b=temp;
printf("\nAfter swap:%d %d",a,b);
printf("\n\n\n");
  return 0;
}

