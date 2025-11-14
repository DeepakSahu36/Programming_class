#include<iostream>
using namespace std;
int main()
{
  int num,ans=0,rem,mul=1;
  cout << "Enter a number: ";
  cin >> num;
  if(num==0)
  ans=1;
  while(num)
        {
          rem=num%2;
           num=num/2;
          rem=rem^1;
          ans=rem*mul+ans;
          mul=mul*2;
        }
        cout << ans;

  return 0;
}