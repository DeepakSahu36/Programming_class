#include<stdio.h>

/*

*******
*     *
* *** *
* * * *
* *** *
*     *
*******

*/
int main()
{

int line;

printf("Enter line:");
scanf("%d",&line);

for(int row=1;row<=line;row++)
{
  for(int col=1;col<=line;col++)
  {
    if((row==1||row==line||col==1|col==line)||((row>=line/2 && row<=(line/2)+2) && (col>=line/2 && col<=(line/2)+2)))

    {
      
      if(row==(line/2)+1 && col==(line/2)+1 )
      {
        printf(" ");
      }
      else{
  printf("*");
      }
    
    }
    else{
      printf(" ");
    }
  }
  printf("\n");
}

// note- &&(row==3||row==5||col==3||col==5) mention in condition
  return 0;
}