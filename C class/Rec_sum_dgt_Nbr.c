#include<stdio.h>
int rec_sum_dgt(int n)
{
  if(n<10) //assuming 0-9
  {
    return n;
  }
  else{
    return n%10+rec_sum_dgt(n/10);
  }
}
int main()
{
  int n,rec_total;
  printf("Enter n:");
  scanf("%d",&n);
  rec_total=rec_sum_dgt(n);
  printf("Total sum of digit is:%d",rec_total);
  return 0;
}