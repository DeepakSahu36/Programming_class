#include<iostream>
using namespace std;
int main()
{
  int decimal, mul=1, ans=0;        //to store decimal number
  cout <<"Enter a decimal number:";
  cin >> decimal;

  while( decimal > 0 )
     {
      int reminder = decimal % 8 ;
      decimal = decimal / 8 ;
      ans = reminder * mul + ans  ;
      mul = mul * 10;
      }
cout <<"Binary representation is:" << ans;

return 0;
}