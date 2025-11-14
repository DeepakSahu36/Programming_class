#include<iostream>
#include<climits> 
using namespace std;
int main()
{
int n,ans=0;
cout << "Enter n: ";
cin >> n;
  while(n!=0)
  {
   int rem=n%10; 
   n=n/10;
   if(ans > INT_MAX/10 || ans < INT_MIN/10)
   return 0;
  ans=ans*10+rem;
  }
  cout << "Reverse is:" << ans;
return 0;
}