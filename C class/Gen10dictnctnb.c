#include<stdio.h>
#include<stdlib.h>
int main()
{
  int arr[10],i,j,temp,min,max;
  min=10;
  max=min+9;
  srand(1);
  for(i=1;i<=9;i++)
  {
    temp=rand()%10+min;
    for(j=0;j<=i-1;j++)
    {
      if(temp==arr[j])
      {
        break;
      }
    }
    if(i==j)
    {
      arr[i]=temp;
    }
    else{
      i--;
    }
  }
  for(int i=0;i<10;i++)
  {
    printf("%d ",arr[i]);
  }

  return 0;
}