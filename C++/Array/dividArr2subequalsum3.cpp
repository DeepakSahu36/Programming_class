#include<iostream>
using namespace std;

//divide array in 2 subpart to get equal sum brute 2force complexity O(n)
int main()
{
    int arr[100],n,sum=0,prefix=0;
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
        cout << arr[i];
        sum += arr[i];
        if( i < n-1)
        {
            cout << ", ";
        }
    }
    cout << "]";
    
// now pointing check
cout << endl;
sum=0;
for (int i=0; i<n; i++ )
    {
      sum+=arr[i];
    }

    for  ( int j=0; j<n;j++ )
      {
        prefix += arr[j];  // using Rohit Negi logic
        if(prefix == sum - prefix)
        {
          cout << "check point : " <<j+1;
          break;
        }
        
      }
    

    return 0;
}