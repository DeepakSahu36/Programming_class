#include<iostream>
using namespace std;   //bitwise approach
int main()
{
int num;
cout << "Enter a number: ";
cin >> num;

if( num>0 && (num & (num-1))==0 )
{
  cout << "yes";
}
else{
  cout << "No";
}

  return 0;
}