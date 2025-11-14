#include<stdio.h>
/*



*/
int main()
{
int line;
printf("Enter the number of line you want to print:\n ");
scanf("%d",&line);
char k;
 for(int row=1;row<=line;row++)
 {
  k=64+row;
  for(int col=1;col<=line;col++)
  {
    if(col<=row)
    {
         printf("%c",k--);
    }
    else{
      printf(" ");
    }
  }

  printf("\n");
 }
  return 0;
}