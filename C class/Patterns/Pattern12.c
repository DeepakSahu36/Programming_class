#include<stdio.h>

/*
For input even
*
**
***
****
****
***
**
*
for odd input

*
**
***
****
***
**
*

*/
int main()
{
int line,flag=0,n;
printf("Enter the number of line you want to print:\n ");
scanf("%d",&line);
 //Pankaj sirs logic
 printf("\n pankaj sir");
 printf("\n\n");
n=(line+1)/2;
 for(int row=1;row<=line;row++)
 {
  if(line%2==0)
  {
    if(row<=n)flag++;
    if(row>=n+2)flag--;

  }
  else{
        row<=n?flag++:flag--;
  }
  for(int star=1;star<=flag;star++)
  {
    printf("*");
  }
printf("\n");
 }

  printf("\n");
  printf("mysirg logic");
  printf("\n");


n=(line+1)/2;
flag=0;
for(int row=1;row<=line;row++)
{
   if(line%2==0)
  {
    if(row<=n)flag++;
    if(row>=n+2)flag--;

  }
  else{
        row<=n?flag++:flag--;
  }
  for(int col=1;col<=line;col++)
  {
           if(col<=flag)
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