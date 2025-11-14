#include<iostream>
using namespace std;

//divide array in 2 subpart to get equal sum brute force complexity O(n^2)
int main()
{
    int arr[100],n;
    cout << "Enter number of elements: ";
    cin >> n;
    cout << endl;
    cout << "Enter elements for array: ";
    for ( int i=0; i<n; i++ )
    {
        cin >> arr[i];
    }
    cout<< endl;
    cout << "Your array: ";
    cout << "[";
    for ( int i=0; i<n; i++ )
    {
        cout<< arr[i];
        if( i < n-1)
        {
            cout << ", ";
        }
    }
    cout << "]";
// now pointing check

    for ( int check=1 ; check <= n-1; check++ )
    {
        int sub1=0,sub2=0;
        for ( int i =0; i<check; i++ )
        {
           sub1+=arr[i];
        }
        for ( int j=check; j<n;j++)
        {
           sub2+=arr[j];
        }
        if ( sub1 == sub2)
          {
          cout << "check index: " << check;
          break;
          }
    }

    return 0;
}