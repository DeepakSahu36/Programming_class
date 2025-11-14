#include<iostream>
using namespace std;

int main()
{
    int arr[100],n,maxi,prefix;
    cout << "Enter array size: " ;
    cin >> n;
    cout << "Enter all the elements for array: "<<endl;
    for ( int i=0; i<n; i++ )
    { 
    cin >> arr[i];
    }
    cout<< endl;
    
    // largest sum of contiguous sub array brute force approach
    maxi = INT_MIN;
    for ( int i=0; i<n; i++ )
    {
     prefix = 0;
      for( int j=i; j<n; j++ )
      {
         prefix += arr[j];
         maxi = max(maxi,prefix);
      }
   }
   cout <<endl << maxi;
    return 0;
}