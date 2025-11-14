#include<stdio.h>
/*Enter line:5
    A
   CB
  FED
 JIHG
ONMLK
*/
int main()
{
int line;

printf("Enter line:");
scanf("%d",&line);
char k=64;
 for(int i=1;i<=line;i++)
 {
    k=k+2*(i-1)+1;
    for(int j=1;j<=line;j++)
    {
      if(j>=line+1-i)
      {
      printf("%c",k--);
      }
      else{
      printf(" ");
     }
    }
   printf("\n");
 }
return 0;
}