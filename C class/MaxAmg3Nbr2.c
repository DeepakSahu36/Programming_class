#include<stdio.h>
int main()
{
  int num1,num2,num3,max;
  printf("Enter 3 numbers: ");
  scanf("%d%d%d",&num1,&num2,&num3);
  if(num1 >num2)
  {
  max = num1>num3? num1:num3;
  }
  else{
       max=num2>num3?num2:num3;
  }
       printf("Greatest number is : %d",max);

  return 0;
}