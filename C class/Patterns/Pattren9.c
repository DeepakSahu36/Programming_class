#include<stdio.h>
/*

        1
       121
      12321
     1234321
    123454321
   12345654321
  1234567654321
 123456787654321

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
   
   for(int star=1;star<=row;star++)
   {
    printf("%d",star);
   }
     int k=row;
   for(int flag=1;flag<=row-1;flag++)
   {
    printf("%d",--k);
   }
   printf("\n");
 }
printf("\n");
printf("my sirg logic");
printf("\n");
for(int row=1;row<=line;row++)
{
  int k=1;
  for(int col=1;col<=line*2-1;col++)
  {
    if(col>=line+1-row && col<=line-1+row)
    {
       printf("%d",k);
       col<line?k++:k--;
    }
    else{
       printf(" ");
    }
  }
  printf("\n");
}
  return 0;
}