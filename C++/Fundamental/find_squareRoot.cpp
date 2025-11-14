#include<iostream>
using namespace std;
int main()
{
  int num,sqrt;
  cout << "Enter a number:";
  cin >> num;
  for(int i=1;i*i<=num;i++)
  {
    if(i*i<=num)
    {
   sqrt=i;
    }
  }
  cout <<"square root of: " << num <<"is: " <<sqrt;
  return 0;
}