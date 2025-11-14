#include<stdio.h>
//using function
void swap(int *a,int *b)
{
   int temp;
   temp=*a;
   *a=*b;
   *b=temp;

}
int main()
{

int a,b;
printf("Enter  a  and b : ");
scanf("%d%d",&a,&b);
printf("before swap:%d %d",a,b);
swap(&a,&b);
printf("\nAfter swap:%d %d",a,b);
  return 0;
}