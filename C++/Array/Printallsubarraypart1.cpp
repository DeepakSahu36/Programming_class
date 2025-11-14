#include<iostream>
using namespace std;
// printing all the sub arrays of main array using loop
int main()
{
    int arr[100],size;
    cout<<"Enter number of elements for array: ";
    cin>>size;
    cout<< endl;
    cout<<"Enter all the elements for array:";
    for ( int i = 0; i<size; i++ )
    {
        cin>>arr[i];
    }
    cout << endl;
    cout<<"The main aaray: ";
    cout<<"[";
    for ( int i = 0; i<size; i++ )
    {
        cout<<arr[i];
        if(i != size-1)
        {
            cout << ", ";
        }
    }
    cout << "]";

    cout <<endl;
    cout<<"Let's print all the sub array of main array: ";
    cout<<endl;
    // the most outer loop is for length of element
    for ( int len =1; len<=size; len++ )
    {
         cout<<"printing all the sub array for  length:"<<len;
         cout <<endl;
         // the second outer loop hold the starting index point
        for ( int i=0; i <= size-len; i++ )
        {
       // the inner loop printing all the sub arrays
            cout << "[";
            for ( int j=i; j< i+len; j++ )
              {
                 cout<<arr[j];
                 if( j != i+len - 1)
                 {
                 cout<<", ";
                 }
              
              }
              cout<<"]";
              if( i < size-len)
              {
              cout<<", ";
              }
        }
        cout <<endl;

    }

    return 0;
}