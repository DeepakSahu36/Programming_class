#include<iostream>
using namespace std;

int main()
{
    int arr[100],n;
    cout << "Enter size: ";
    cin >> n;
    cout<< endl;
    cout << "Enter all array elements: "<<endl;
    for ( int i=0; i<n; i++ )
    {
        cin >> arr[i];
    }
    //my logic to print maximum diff between to elements in unsorted array
     int maxi = INT_MIN;
    for( int i=0; i<n-1; i++ )
    {
        for ( int j=i+1; j<n; j++ )
        {
            if( arr[j] > arr[i])
            {
              maxi = max(maxi,arr[j] - arr[i]);
            }
        }
    }
cout << maxi << endl;
    return 0;
}