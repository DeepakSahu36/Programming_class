#include<stdio.h>
/*
    *
   ***
  *****
 ******* 
*********

*/
int main()
{
int line;
printf("Enter the number of line you want to print:\n ");
scanf("%d",&line);
 //Pankaj sirs logic
 printf("\n pankaj sir");
 printf("\n\n");
 for(int row=1;row<=line;row++)
 {
   for(int space=1;space<=line-row;space++)
   {
   printf(" ");
   }
   for(int star=1;star<=2*row-1;star++)
   {
   printf("*");
   }
 printf("\n");
 }
 
 printf("\n\n");
 // Now let's do with my sirg logic
 printf("mysirg logic\n\n");
    for(int row=1;row<=line;row++)
        {
      for(int col=1;col<=2*line-1;col++)
      {
         if(col>=line+1-row && col<=line-1+row)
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