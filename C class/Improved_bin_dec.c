#include<stdio.h>
int main()
{

char str[20];
printf("Enter a binary number:");
scanf("%s",str);
int i=0,deci;
while(str[i])
{
  if(str[i]=='0')
  {
   deci=deci*2+0;
  }
  else if(str[i]=='1')
  {
    deci=deci*2+1;
  }
  i++;
}
printf("Decimal equivalent is:%d",deci);
  return 0;
}