#include<stdio.h>

/*
 *****   
 *****
 *****
 *****
 *****
*/
int main()
{
  int line;
  printf("Enter the number of lines:");
  scanf("%d",&line);
  for (int row= 1; row <= line; row++)
  {
   for(int star=1;star<=line;star++)
   {
   printf("* ");

   }
   printf("\n\n");
  }
  printf("in row wise\n\n");
   for (int row= 1; row <= line; row++)
  {
   for(int star=1;star<=line;star++)
   {
   printf("%d ",row);

   }
   printf("\n");
  }
  printf("\n\n");
   printf("in column wise\n\n");
   for (int row= 1; row <= line; row++)
  {
   for(int star=1;star<=line;star++)
   {
   printf("%d ",star);

   }
   printf("\n\n");
  }
   printf("in row wise\n\n");
   for (int row= 1; row <= line; row++)
  {
   for(int star=1;star<=line;star++)
   {
   printf("%d%d ",row,star);

   }
   printf("\n\n");
  }
  printf("row and column wise\n\n");
  return 0;
}