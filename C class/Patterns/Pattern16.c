#include<stdio.h>
/*

    1
   12
  123
 1234
12345
 1234
  123
   12
    1

*/
int main()
{
int line;
printf("Enter the number of line you want to print:\n ");
scanf("%d",&line);
int base=(line+1)/2;
int k=0;
 for(int row=1;row<=line;row++)
 {   
  row<base+1?k++:k--;
  int n=1;
  for(int col=1;col<=base;col++)
  {
    
    if(col>=base+1-k)
    {
         printf("%d",n++);

    }
    else{
      printf(" ");
    }
  }
  printf("\n");
 }
  return 0;
}