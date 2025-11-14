#include<iostream>
using namespace std;

//print all sub array with new logic right complexity O(n^3)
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
    cout <<endl<< endl;

    //Now applying second logic to print all sub arrays

    /* 0, 0-1,0-2,0-3
      1, 1-2,1-3
      2,2-3
      3
      */

    for ( int i = 0; i < n; i++ )
    {
       cout << "Printing sub array of length:  " << i+1 <<endl;
         for ( int j = i; j<n; j++ )
         {
                cout << "[";
             for ( int k = i; k <= j; k++ )
             {
                cout << arr[k];
                if ( k != j)
                {
                  cout << ", ";
               }
             
             }
              cout << "]"<<endl;
               
         }
         cout << endl;

    }


    return 0;
}