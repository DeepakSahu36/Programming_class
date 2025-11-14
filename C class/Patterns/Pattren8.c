#include<stdio.h>

/*
*******************
********* *********
********   ********
*******     *******
******       ******
*****         *****
****           ****
***             ***
**               **
*                 *

*/

int main()
{
int line;
printf("Enter the number of line you want to print:\n ");
scanf("%d",&line);
 //Pankaj sirs logic
 printf("\n pankaj sir");
 printf("\n\n");
 int flag=1;

  for(int row=1;row<=line;row++)
  {
     
     if(row==1)
     {
      for(int star=1;star<=line*2-1;star++)
      {
        printf("*");
       
      }
     }
     else
     {
      
          for(int star=1;star<=line+1-row;star++)
            {
           printf("*");
           }

       for(int space=1;space<=flag;space++)
       {
        printf(" ");
       }
            flag=flag+2;

       for(int star=1;star<=line+1-row;star++)
       {
                printf("*");
       }
 
     }       
    printf("\n");
  }

  printf("\n");
  printf("mysirg logic");
  printf("\n");

  for(int row=1;row<=line;row++)
  {

    for(int col=1;col<=line*2-1;col++)
    {
       if(col<=line+1-row || col>=line-1+row)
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