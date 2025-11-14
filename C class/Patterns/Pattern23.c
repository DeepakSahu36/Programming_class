#include<stdio.h>
/*
   1
  12A
 123AB
1234ABC


*/
int main()
{
int line,k;
printf("Enter the number of line you want to print:\n ");
scanf("%d",&line);
 for(int row=1;row<=line;row++)
 {
  k='1';
  for(int col=1;col<=line*2-1;col++)
  {
   
    if(col>=line+1-row && col<=line-1+row)
    {
        
       printf("%c",k);
       k++;
       if(col==4)
       k=65;
           
    }
    else{
      printf(" ");
    }
  }
  printf("\n");
 }
  return 0;
}