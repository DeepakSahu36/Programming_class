#include<stdio.h>
int main()
{
  int num1,num2,num3,min;
  printf("Enter 3 numbers: ");
  scanf("%d%d%d",&num1,&num2,&num3);
  if(num1 <num2)
  {
    min = num1<num3? num1:num3;
  }
  else{
       min=num2<num3?num2:num3;
  }
       printf("lowest number is : %d",min);

  return 0;
}