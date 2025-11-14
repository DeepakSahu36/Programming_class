#include<stdio.h>
/*

   1   
  232  
 34543 
4567654


*/
int main()
{
int line;
printf("Enter the number of line you want to print:\n ");
scanf("%d",&line);
 for(int row=1;row<=line;row++)
 {
   int k=row;
  for(int col=1;col<=line*2-1;col++)
  {
   
    if(col>=line+1-row && col<=line-1+row)
    {
        printf("%d",k);
        col<line?k++:k--;
    }
    else{
      printf(" ");
    }
  }
  printf("\n");
 }
  return 0;
}