#include<stdio.h>

/*
ABCDEFGHIJIHGFEDCBA
ABCDEFGHI IHGFEDCBA
ABCDEFGH   HGFEDCBA
ABCDEFG     GFEDCBA
ABCDEF       FEDCBA
ABCDE         EDCBA
ABCD           DCBA
ABC             CBA
AB               BA
A                 A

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
     char k='A';
     if(row==1)
     {
      for(int star=1;star<=line*2-1;star++)
      {
        printf("%c",k);
        star<line?k++:k--;
      }
     }
     else
     {
      
          for(int star=1;star<=line+1-row;star++)
            {
           printf("%c",k++);
           }

       for(int space=1;space<=flag;space++)
       {
        printf(" ");
       }
            flag=flag+2;
            k--;
       for(int star=1;star<=line+1-row;star++)
       {
                printf("%c",k--);
       }
 
     }       
    printf("\n");
  }


  printf("\n");
  printf("my sirg logic");
  printf("\n");

  for(int row=1;row<=line;row++)
  {
      char k='A';

    for(int col=1;col<=line*2-1;col++)
    {
    
       if(col<=line+1-row || col>=line-1+row)
       {
        printf("%c",k);
        col<line?k++:k--;
       }
       else{
        printf(" ");
        if(col==line)
        {
         --k;
        }
       }

    }
    printf("\n");
  }
    return 0;
  }