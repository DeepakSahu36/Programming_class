#include<stdio.h>
/*



*/
int main()
{
int line;
printf("Enter the number of line you want to print:\n ");
scanf("%d",&line);
 for(int row=1;row<=line;row++)
 {
  for(int col=1;col<=line*2-1;col++)
  {
  //  if()
    {
         printf("*");
    }
    // else{
    
    //   printf(" ");
    // }
  }
  printf("\n");
 }
  return 0;
}