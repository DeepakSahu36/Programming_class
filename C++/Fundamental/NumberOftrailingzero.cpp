#include<iostream>
using namespace std;
int find_trailing(int N)
{
  int count=0;
  while( N >= 5 )
  {
    count=count+N/5;
    N=N/5;
  }
  return count;
}

int main()     
{
  int num,count=0;
  cout << "Enter a number: ";
  cin >> num;
    cout << "Number of trailing zero is: " << find_trailing(num);
    
  return 0;
}