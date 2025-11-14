#include<stdio.h>
/*
***************
******* *******
******   ******
*****     *****
****       ****
***         ***
**           **
*             *
**           **
***         ***
****       ****
*****     *****
******   ******
******* *******
***************
*/
int main()
{
int line,k=0;
printf("Enter line: ");
scanf("%d",&line);
int flag=(line+1)/2;
for(int row=1;row<=line;row++)
{
  row<=flag?k++:k--;
  for(int col=1;col<=line;col++)
  {
        if(col<=flag+1-k || col>=flag-1+k)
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
