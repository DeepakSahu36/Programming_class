#include<iostream>
using namespace std;
int main()
{
    int arr[100];
    int size,i;
    cout << "Enter array size: ";
    cin >> size;
    cout << "Enter all elements: " ;
    for (  i=0; i<size; i++ )
    {

        cin >> arr[i] ;

    }

    cout << "Before sort: " << endl;
    for (  i= 0; i<size; i++ )
    {
        cout << arr[i] << " ";
    }
    
    cout << endl;
    
    for ( i=0; i <= size-2; i++ )
       {
         swap ( arr[i] , arr[i+1] );
       }
       
       cout << "After swap: ";
       
       for (  i= 0; i<size; i++ )
    {
        cout << arr[i] << " ";
    }

    return 0;

}