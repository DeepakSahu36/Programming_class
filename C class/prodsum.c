#include<stdio.h>
int main()
{
int range,abtakkaprod;
  printf("Enter the range: ");
  scanf("%d",&range);
 abtakkaprod=1;
  for(int i=1;i<=range;i++)
  {                                  //use formula n(n+1)/2

   abtakkaprod=abtakkaprod*i;
  }
  printf("summation is: %d",abtakkaprod);
  return 0;
}