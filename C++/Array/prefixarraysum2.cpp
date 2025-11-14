#include<iostream>
using namespace std;

// prefix sum optimse approach in same array
int main()
{
    int arr[] = { 6, 4, 5, -3, 2, 8};
    int n = sizeof(arr) / sizeof (arr[0]);
    
  int  prefix = arr[0];
    for ( int i=1; i<n; i++ )
    {
       prefix += arr[i];
       arr[i] = prefix;
     //  you can also try this later nate calculations 
       ///arr[i] = prefix += arr[i];
    
    }
    cout << "previous array: ";
    for ( int i=0; i<n; i++ )
      {
      cout << arr[i] << " ";
        
      }
      

    return 0;
}