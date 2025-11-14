#include<stdio.h>
int find_rec_square(int n)
{
  if(n==1)
  {
    return n;
  }
  else{
    return n*n+find_rec_square(n-1);
  }
}
int find_rec_cubes(int n)
{
  if(n==1)
  {
    return n;
  }
  else{
    return n*n*n+find_rec_cubes(n-1);
  }
}
int main()
{
int n,square,cubes;
printf("Enter range:");
scanf("%d",&n);
square=find_rec_square(n);
printf("Square is: %d",square);

//for Cubes try this
cubes=find_rec_cubes(n);
printf("cubes is: %d",cubes);
  return 0;
}