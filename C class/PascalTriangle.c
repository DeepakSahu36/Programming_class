#include<stdio.h>
int fact(int);
int combi(int,int);
void printpascal(int);
int fact(int n)
{
  int f=1;
  for(int i=1;i<=n;i++)
  {
    f=f*i;
  }
return (f);
}
int combi(int n,int r)
{
  return (fact(n)/fact(n-r)/fact(r));
}
void printpascal(int line)
{
  for(int i=1;i<=line;i++)
  {
    int k=1;int r=0;
     for(int j=1;j<=line*2-1;j++)
     {
       if(j>=line+1-i && j<=line-1+i &&k)
       {
        printf("%d",combi(i-1,r));
        k=0;
        r++;
       }
       else{
        printf(" ");
        k=1;
       }
    
     }
     printf("\n");
    
  }
}
  int main()
  {

   printpascal(5);
   return 0;
  }
 

