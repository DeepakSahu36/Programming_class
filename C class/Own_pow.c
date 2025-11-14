#include<stdio.h>
int my_pow(int base,int exp)
{
  int temp=1;
  if(exp==0)
  {
    return 1;
  }
  else{
       for(int i=1;i<=exp;i++)
       {
          temp=temp*base;
       }
       return temp;

  }
  
}
int main()
{
int base,exp,power;
printf("Enter base:");
scanf("%d",&base);
printf("Enter Exponent:");
scanf("%d",&exp);
power=my_pow(base,exp);
printf("%d to the power %d is : %d",base,exp,power);
  return 0;
}