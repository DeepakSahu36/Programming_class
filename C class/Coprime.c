#include<stdio.h>
int main()
{
int a,b,flag=1;
printf("Enter number:");
scanf("%d%d",&a,&b);
for(int i=2;i*i<=a;i++)
{ 
  if(a%i==0 && b%i==0)
  {
    flag=0;
    break;
  }

}
if(flag==1)
{
  printf(" %d and %d are co-prime",a,b);
}
else{
    printf(" %d and %d are not co-prime",a,b);
}
  return 0;
}