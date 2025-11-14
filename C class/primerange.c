#include<stdio.h>
int main()
{
int num,flag;
for( num=2; num<=100; num++)
{ 
  flag=1;
  if(num==2 || num==3)
  {
    flag=1;
  }
  else if(num%2==0 || num%3==0)
  {
      
      flag=0;
        
  }
  else {
       for(int i=5;i*i<=num;i=i+6)
             {
          if(num%i==0 || num%(i+2)==0)
            {
           flag=0;
          break;
             }

            }
  }
if(flag)
{
  printf("%d is a prime number\n",num);
}

}
  return 0;
}
