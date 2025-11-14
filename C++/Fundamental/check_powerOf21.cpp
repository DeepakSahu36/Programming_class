#include<iostream>
using namespace std;   //bitwise approach
int main()
{
int num;
bool flag=0;
cout << "Enter a number: ";
cin >> num;

  while(num!=1)
  {
    if(num%2==1)
    {
      flag=1;
      break;
    }
    num=num/2;
  }
  if(flag)
  {
    cout <<"no";
  }
  else{
    cout <<"yes";
  }

  return 0;
}