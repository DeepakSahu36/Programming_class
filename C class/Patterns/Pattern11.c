#include<stdio.h>

/*
Even input          
               
   *                           
  ***
 *****
*******
*******
 *****
  ***
   *

 odd input
        
   *
  ***
 *****
*******
 *****
  ***
   *
*/
int main()
{
 int line,r1,r2,flag=1,n;
 printf("Enter the number of lines: ");
 scanf("%d",&line);
 if(line  % 2==0)
 {
   r1=line/2;
   r2=r1;
 }
 else
 {
   r1=(line+1)/2;
   r2=r1-1;
 }
  
  for(int row=1;row<=r1;row++)
  {
    for(int space=1;space<=r1-row;space++)
    {
      printf(" ");
    }
     for(int star=1;star<=flag;star++)
     {
     printf("*");
     }
     printf("\n");
     flag=flag+2;
  }
  if(r2==r1-1)
  {
   flag=flag-4;
   n=1;
  }
  else
  {
  flag=flag-2;
  n=0;
  }
  for(int row=1;row<=r2;row++)
  { 
    for(int space=1;space<=n;space++)
    {
    printf(" ");
    }
    for(int star=1;star<=flag;star++)
    {
    printf("*");
    }
    n++;
    flag=flag-2;
    printf("\n");
  }

  printf("\n");
  printf("mysirg logic");
  printf("\n");
     int k=0,n1;
     n1=(line+1)/2;
  for(int row=1;row<=line;row++)
  {
     if(line%2==0)
      {
         if(row<=n)k++;
         if(row>=n+2)k--;
        }
       else{
           row<=n1?k++:k--;
          } 
  
   for(int col=1;col<=line;col++)
    {

     if(col>=n1+1-k && col<=n1-1+k)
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