#include<iostream>
using namespace std;

int main()
{
    int arr[100],n,target;
    cout << "Enter size: ";
    cin >> n;
    cout << "Enter array elements: ";
    for ( int i=0; i<n; i++ )
    {
        cin >> arr[i];
    }
    cout << "Enter target: ";
    cin >> target;
    // finding 3 sum brute force approach

    for ( int i=0; i<n-2; i++ )
    {
       for ( int j=i+1; j<n-1; j++ )
         {
            for ( int k=j+1; k<n; k++ )
            {
              if( arr[i]+arr[j]+arr[k] == target )
              {
                  cout << arr[i]<<"+"<<arr[j]<<"+"<<arr[k]<<" = "<<target;
                  break;
              }
            }
         }
    }

    return 0;
}