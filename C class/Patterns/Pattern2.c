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
    for(int star=1;star<=row;star++)
    {
      printf("* ");
    }
    printf("\n");
   }


   printf("my sirg logic\n\n");

      for(int row=1;row<=line;row++)
   {
    for(int col=1;col<=line;col++)
    {
       if(col<=row)
       {
        printf("* ");
       }
       else{
        printf(" ");
       }
    }
    printf("\n");
   }


  return 0;
}
