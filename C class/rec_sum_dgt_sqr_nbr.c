#include<stdio.h>
int rec_sum_dgt_sqr(int n)
{
  int dgt=0;
  if(n<10) //assuming 0-9
  {
    dgt=dgt+n*n;
    return dgt;
  }
  else{
    dgt= dgt + (n%10)*(n%10) +rec_sum_dgt_sqr(n/10);
  }
}
int main()
{
  int n,rec_total_sqr;
  printf("Enter n:");
  scanf("%d",&n);
  rec_total_sqr=rec_sum_dgt_sqr(n);
  printf("Total sum of digit is:%d",rec_total_sqr);
  return 0;
}