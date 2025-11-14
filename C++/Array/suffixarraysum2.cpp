#include<iostream>
using namespace std;

// suffix sum updated and same array  approach 
int main()
{
    int arr[] = { 6, 4, 5, -3, 2, 8};
    int n = sizeof(arr) / sizeof (arr[0]);
    int suffix = arr[n-1];
    
    
    for ( int i=n-2; i >= 0; i-- )
    {
        
        suffix = arr[i+1] + arr[i];
        arr[i] = suffix;
    
    }
    cout << "suffix array: ";
    for ( int i=0; i<n; i++ )
      {
      cout <<arr[i]<< " ";
        
      }
      

    return 0;
}