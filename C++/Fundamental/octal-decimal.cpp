#include<iostream>
using namespace std;
int main()
{
  int octal,mul=1, ans=0;        //to store binary number
  cout <<"Enter a decimal number:";
  cin >> octal;

  while( octal> 0 )
     {
      int reminder = octal % 10 ;
      octal = octal / 10 ;
      ans = reminder * mul + ans  ;
    mul=mul*8;
      }
cout <<"Binary representation is:" << ans;

return 0;
}