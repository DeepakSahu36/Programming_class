#include<stdio.h>
int find_determinate(int a[3][3],int k)
{

int b[3][3],s=1,c,det,m,n,i,j;
if(k==1)
{
 return a[0][0];
}
else{
  det=0;
  for(int c=0;c<k;c++)
  {
    m=0;n=0;
      for(i=0;i<k;i++)
      {
        for(j=0;j<k;j++)
        {
          b[i][j]=0;
          if(i!=0 && j!=c)
          {
            b[m][n]=a[i][j];
            if(n<(k-2))
            {
              n++;
            }
            else{
              n=0;
              m++;
            }
          }
        }
      }

    det=det+s*a[0][c]*find_determinate(b,k-1);
    s=-1*s;
  }
  return (det);
}

}
int main()
{
  int a[3][3],k=3,det=0;
  printf("print all the values: ");
  for(int i=0;i<3;i++)
  {
    for(int j=0;j<3;j++)
    {
       scanf("%d",&a[i][j]);
    }
  }
  det=det+find_determinate(a,k);
  printf("The Determinate is : %d",det);
  return 0;
}