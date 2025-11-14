#include<stdio.h>
int main()
{
int num,flag=1;
printf("Enter a number: ");
scanf("%d",&num);
if(num%2==0 || num%3==0)
{
  flag=0;
}
for(int i=5;i*i<=num;i=i+6)
{
  if(num%i==0|| num%(i+2)==0)
  {
flag=0;
break;
  }

}
if(flag)
{
  printf("%d is a prime number\n",num);
}
else{
    printf("%d is not prime number\n",num);
}
  return 0;
}
