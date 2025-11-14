#include<stdio.h>
int main()
{
int a[3][3],b[3][3],c[3][3],i,j;
printf("Enter 9 numbers for the first matrix: "); 
for( i = 0; i < 3; i++)
{
  for ( j = 0; j < 3; j++)
  {
scanf ( "%d", &a[i][j] ) ;
  }
}
printf("Enter 9 numbers for the second matrix: "); 
for( i = 0; i < 3; i++)
{
  for ( j = 0; j < 3; j++)
  {
scanf ( "%d", &b[i][j] ) ;
  }
}
printf("sum fo matrices is:\n");
for( i = 0; i < 3; i++)
{
  for ( j = 0; j < 3; j++)
  {
    c[i][j]=a[i][j]+b[i][j];
    printf("%d ",c[i][j]);
  }
  printf("\n");
}

  return 0;
}