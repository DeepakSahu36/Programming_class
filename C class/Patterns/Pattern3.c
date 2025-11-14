#include<stdio.h>

/*
     *
    **
   ***
  ****
 *****

*/
int main()  //Pankaj sir logic
{
  int line;
  printf("Enter the number of lines:");
  scanf("%d",&line);

  for(int row=1;row<=line;row++)
  {
     for(int space=1;space<=line-row;space++)
     {
      printf(" ");
    
     }
     for(int star=1;star<=row;star++)
     {
      printf("*");
     }
     printf("\n");
  }

printf("\n\n\n");  ///mysirg logic


  for(int row=1;row<=line;row++)
  {
     for(int col=1;col<=line;col++)
     {
      if(col>=(line+1)-row)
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

