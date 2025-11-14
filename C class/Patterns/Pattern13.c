#include<stdio.h>
/*

*******************
 *****************
  ***************
   *************
    ***********
     *********
      *******
       *****
        ***
         *

*/
int main()
{
int line,flag;
printf("Enter the number of line you want to print:\n ");
scanf("%d",&line);
 //Pankaj sirs logic
 printf("\n pankaj sir");
 printf("\n\n");

flag=line*2-1;
 for(int row=1;row<=line;row++)
 {
   for(int space=1;space<=row-1;space++)
   {
    printf(" ");
   }
  for(int star=1;star<=flag;star++)
  {
    printf("*");
  }
  flag=flag-2;
  printf("\n");
 }

 printf("\n");
  printf("mysirg logic");
  printf("\n");

  for(int row=1;row<=line;row++)
  {
    for(int col=1;col<=line*2-1;col++)
    {
      if(col>=row && col<=line*2-row)
      {
       printf("*");
      }
      else
      {
            printf(" ");
      }
    }
  
    printf("\n");
  }
 return 0;
}
   