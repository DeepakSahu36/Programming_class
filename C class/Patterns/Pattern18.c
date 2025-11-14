#include<stdio.h>
/*
   A1   
  AB12  
 ABC123 
ABCD1234


*/
int main()
{
int line,k;
printf("Enter the number of line you want to print:\n ");
scanf("%d",&line);
 for(int row=1;row<=line;row++)
 {
  k='A';
  for(int col=1;col<=line*2;col++)
  {
    if(col>=line+1-row&& col<=line+row)
    {
      if(col==line+1)
      k='1';
         printf("%c",k);
         k++;
       
    }
    else{
      printf(" ");
    }
  }
  printf("\n");
 }
  return 0;
}