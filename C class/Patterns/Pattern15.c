#include<stdio.h>
/*
6543210
543210 
43210  
3210   
210    
10     
0
*/
int main()
{
int line;
printf("Enter the number of line you want to print:\n ");
scanf("%d",&line);
 for(int row=1;row<=line;row++)
 {
  int k=line-row;
  for(int col=1;col<=line;col++)
  {
    if(col<=line+1-row)
    {
         printf("%d",k--);
    }
    else{
      printf(" ");
    }
  }
  printf("\n");
 }
  return 0;
}