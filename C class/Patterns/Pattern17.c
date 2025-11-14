#include<stdio.h>
/*
   A   
  ABA  
 ABCBA 
ABCDCBA

*/
int main()
{
int line;
printf("Enter the number of line you want to print:\n ");
scanf("%d",&line);
 for(int row=1;row<=line;row++)
 {
  char ch='A';
  for(int col=1;col<=line*2-1;col++)
  {

    if(col>=line+1-row&& col<=line-1+row)
    {
         printf("%c",ch);
           col<4?ch++:ch--;
    }
    else{
      printf(" ");
    }
  }
  printf("\n");
 }
  return 0;
}