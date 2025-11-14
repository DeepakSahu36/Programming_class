#include<iostream>
using namespace std;

// suffix sum brute force approach 
int main()
{
    int arr[] = { 6, 4, 5, -3, 2, 8};
    int n = sizeof(arr) / sizeof (arr[0]);
    int temp[n];
    temp[n-1]= arr[n-1];
    
    for ( int i=n-2; i>=0; i-- )
    {
     
       temp[i] = temp[i+1]+ arr[i];
    
    }
    cout << "previous array: ";
    for ( int i=0; i<n; i++ )
      {
      cout <<arr[i]<< " ";
        
      }
      cout<< endl;
      cout << "suffix array: ";
    for ( int i=0; i<n; i++ )
      {
      cout <<temp[i]<< " ";
        
      }


    return 0;
}