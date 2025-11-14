#include<iostream>
using namespace std;
int main()
{
  int binary,mul=1, ans=0;        //to store binary number
  cout <<"Enter a decimal number:";
  cin >> binary;

  while( binary > 0 )
     {
      int reminder = binary % 10 ;
      binary = binary / 10 ;
      ans = reminder * mul + ans  ;
    mul=mul*2;
      }
cout <<"Binary representation is:" << ans;

return 0;
}