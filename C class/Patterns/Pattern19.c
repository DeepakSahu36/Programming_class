#include<stdio.h>
/*
1     
10    
101   
1010  
10101 
101010

*/
int main()
{
int line;
printf("Enter the number of line you want to print:\n ");
scanf("%d",&line);
int k;
 for(int row=1;row<=line;row++)
 {
  k=1;
  for(int col=1;col<=line;col++)
  {
    if(col<=row)
    {
         printf("%d",k);
        k=1-k;
    }
    else{
      printf(" ");
    }
   
  }
  printf("\n");
 }
  return 0;
}