#include<iostream>
#include<climits>
using namespace std;

int main() {
    int arr[100], n,suffix,maxi =INT_MIN;
    cout << "Enter size: ";
    cin >> n;
    cout << "Enter all array elements: ";
    for (int i = 0; i < n; i++) 
    {
        cin >> arr[i];
    }
    
    // maximum difference between two elements by traversing one time ,  time complexity O(n)
    
      suffix = arr[n-1];
    for ( int i=n-2; i>=0; i-- )
      {
        maxi = max( maxi,suffix-arr[i]);
        if( arr[i] >= suffix )
        {
          suffix = arr[i];
        }
      }
      
      cout  << endl;
      cout << "maximum difference is : " <<maxi;
    return 0;
}