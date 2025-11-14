#include<stdio.h>
/*

*     *
 *   * 
  * *  
   *   
  * *  
 *   * 
*     *

*/
int main()
{
int line;
printf("Enter line:");
scanf("%d",&line);
for(int i=1;i<=line;i++)
{
  for(int j=1;j<=line;j++)
  {
      if(j==i || j==(line+1)-i)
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