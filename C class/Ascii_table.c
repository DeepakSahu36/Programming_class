#include<stdio.h>
int main()
{
  int x;
  for(int x=0;x<256;x++)
  {
    if(x%24==0)
    {
      printf("\n");
    }
    printf("%d - %c\n",x,x);
  }


  return 0;
}