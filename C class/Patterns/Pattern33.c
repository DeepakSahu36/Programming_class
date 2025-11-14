#include<stdio.h>
/*
1
62
1073
131184
15141295

*/
int main()
{
int line,k=1,p;
printf("Enter the number of line you want to print:\n ");
scanf("%d",&line);
 for(int row=1;row<=line;row++)
  {
     p=k;
   for(int col=1;col<=row;col++)
   {
  printf("%d",p);
   p=p-(line-row+col);
       
   }
   k=k+1+(line-row);
  printf("\n");
    }

  return 0;
}