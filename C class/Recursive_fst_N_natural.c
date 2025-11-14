#include<stdio.h>
void print(int n)
{
  if(n>=1)
  {
    print(n-1);
    printf("%d ",n);
  }
    
}

void print_rev(int n)
{
  if(n>=1)
  {
    printf("%d ",n);
    print_rev(n-1);
  }
    
}
int main()
{
int n;
printf("Enter n:");
scanf("%d",&n);
print(n);
printf("\n\n");
printf("fOR REVERSE:\n\n");
print_rev(n);
  return 0;
}