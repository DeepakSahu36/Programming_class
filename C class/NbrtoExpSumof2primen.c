#include<stdio.h>
int isPrime(int n);
int  nextPrime(int n)
{
 do{
  n++;
  
 }while(!isPrime(n));
return n;
}
int isPrime(int n)
{
   int flag=1;
   for(int i=2;i*i<=n;i++)
   {
    if(n%i==0)
    {
      flag=0;
      break;
    }
   }
   if(flag==0)
   {
    return 0;
   }
   else{
    return 1;
   }
}
int main()
{
  int num;
  printf("Enter a number:");
  scanf("%d",&num);
  for(int i=2;i<=num/2;i=nextPrime(i))
  {
     if(isPrime(num-i))
     {
      printf("%d + %d = %d\n",i,num-i,num);
     }
  }
  return 0;
}