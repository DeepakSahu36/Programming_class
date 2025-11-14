#include<stdio.h>
int rec_pow(int base,int exp)
{
  if(exp==0)
  {
    return 1;
  }
  else if(exp==1)
  {
    return base;
  }
  else{
    return base*rec_pow(base,exp-1);

  }
}
int main()
{
int base,exp,power;
printf("Enter base:");
scanf("%d",&base);
printf("Enter Exponent:");
scanf("%d",&exp);
power=rec_pow(base,exp);
printf("%d to the power %d is : %d",base,exp,power);
  return 0;
}