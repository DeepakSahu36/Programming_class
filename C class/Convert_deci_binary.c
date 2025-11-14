#include<stdio.h>
#include<math.h>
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
  long int ans=0;
int n,i=0,rem,mul=1;
printf("Enter a number: ");
scanf("%d",&n);
while(n>0)
{
  rem=n%2;
  n=n/2;
ans=rem*rec_pow(10,i)+ans;
i++;
}
printf("Binary form is=%d",ans);
  return 0;
}
