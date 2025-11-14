#include<stdio.h>
/*
   *****
  ***** 
 *****  
*****   

*/
int main()
{
int line;
printf("Enter the number of line you want to print:\n ");
scanf("%d",&line);
 for(int row=1;row<=line;row++)
 {
  for(int col=1;col<=line*2;col++)
  {
    if(col>=line+1-row && col<=(line*2+1)-row)
    {
         printf("*");
    }
    else{
      printf(" ");
    }
  }
  printf("\n");
 }
  return 0;
}