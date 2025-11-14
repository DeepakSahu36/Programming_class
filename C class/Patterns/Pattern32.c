#include<stdio.h>
/*

ABCDEFG
ABC EFG
AB   FG
A     G


*/
int main()
{
int line;
char k;
printf("Enter the number of line you want to print:\n ");
scanf("%d",&line);
 for(int row=1;row<=line;row++)
 {
  k='A';
  for(int col=1;col<=line*2-1;col++)
  {
   if(col<=5-row || col>=3+row)
    {
      printf("%c",k);
    }
    else{
      printf(" ");
      
    }
    k++;
  }
  printf("\n");
 }
  return 0;
}