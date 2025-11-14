#include<stdio.h>
int main()
{
int arr[10];int evn_sum=0,odd_sum=0;
printf("Enter 10 random numbers! ");
for(int i=0; i < sizeof(arr) / sizeof(arr[0]); i++)
{
 scanf("%d",&arr[i]);
 if((arr[i]%2)==0)
  {
    evn_sum=evn_sum+arr[i];
  }
    else{
    odd_sum=odd_sum+arr[i];
  }
}

printf("summation of even numbers: %d\n",evn_sum);
printf("summation of odd numbers: %d\n",odd_sum);
  return 0;
}