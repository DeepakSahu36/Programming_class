#include<stdio.h>
#define RIGHT 1
#define LEFT 0
void display(int a[],int n)
{
  printf("\n");
  for(int i=0;i<n;i++)
  {
    printf("%d\t",a[i]);
  }

}

 void  rotate_array(int a[],int n)
 {
  int temp,dir,shift_count,i;
  printf("Enter direction for Right=1 and left=0: ");
  scanf("%d",&dir);
  printf("Enter number of time to shift:");
  scanf("%d",&shift_count);
  if(dir==RIGHT)
  {
     while(shift_count)
     {
           temp=a[n-1];
      for(i=n-1;i>=1;i--)
      {
        a[i]=a[i-1];
      }
      a[0]=temp;
      shift_count--;
     }
     
  }
  else{
     while(shift_count)
     {
       temp=a[0];
      for(i=0;i<=n-2;i++)
      {
        a[i]=a[i+1];
      }
      a[n-1]=temp;
      shift_count--;
     }

  }

 }
int main()
{
  int A[8]={10,20,30,40,50,60,70,80};
  display(A,8);
  printf("\n");
  rotate_array(A,8);
   printf("\n");
    display(A,8);
  return 0;
}