#include<iostream>
#include<algorithm>
using namespace std;
//tapping rain water using laft max and rightMax array
int main()
{
int arr[100];
int n,water,ans;
cout << "Enter size: ";
cin >> n;
 cout << "Enter elements:";
 for (int i=0; i<n; i++)
 {
   cin >> arr[i];
 }
int leftMax[n],rightMax[n];
leftMax[0]=0;
for ( int i=1;i<n;i++)
{
    leftMax[i] = max(leftMax[i-1], arr[i-1]);
    
}
rightMax[n-1]=0;
for ( int i=n-2;i>=0; i--)
{
   rightMax[i] = max(rightMax[i+1],arr[i+1]);
}
water = 0;
for ( int i = 0; i<n; i++ )
{
   ans = min(leftMax[i],rightMax[i]);
   if( (ans - arr[i] )>= 0)
   {
   water += (ans - arr[i]);
   }
}
cout << water;
return 0;
}