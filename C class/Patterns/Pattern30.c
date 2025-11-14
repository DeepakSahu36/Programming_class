#include<stdio.h>
/*

       1       
      A B      
     1 2 3     
    A B C D    
   1 2 3 4 5   
  A B C D E F  
 1 2 3 4 5 6 7 
A B C D E F G H

*/
int main()
{
  int line,k,num;
  char alpha;
  printf("Enter line:");
  scanf("%d",&line);
  
  for(int i=1;i<=line;i++)
  {
    k=1;num=1;alpha='A';
    
    for(int j=1;j<=line*2-1;j++)
    {
      
      if(j>=line+1-i && j<=line-1+i)
      {
        if(k)
        {
          if(i%2==1)
          {
            printf("%d",num++);
          }
          else{
            printf("%c",alpha++);
          }
        }
        else{
          printf(" ");
        }
         k=1-k;
      }
      else{
          printf(" ");
          
      }
      
    }
    printf("\n");
  }
  return 0;
}