#include<stdio.h>
/*
*****
 ****
  ***
   **
    *
*/
int main()
  {
  int line;
  printf("Enter the number of lines:");
  scanf("%d",&line);

  for(int row=1;row<=line;row++)        //Pankaj sir logic
  {
      for(int space=1;space<=row-1;space++)
      {
        printf(" ");
      }
     for(int star=1;star<=(line+1)-row;star++)
     {
      printf("*");
     }
     printf("\n");

  }

  printf("\n\n\n");

  for(int row=1;row<=line;row++)
  {

    for(int col=1;col<=line;col++)
    {
      if(col>=row)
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
