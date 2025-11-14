#include<iostream>
using namespace std;
int main()
{
  int n,sum;
  cout << "Enter a number: ";
  cin >> n;
 while(n>9) 
 {
  sum=0;
  while(n)
  {
    sum=sum+n%10;
    n=n/10;
  }
  n=sum;
 }
cout << "sum:" << n;
return 0;
}