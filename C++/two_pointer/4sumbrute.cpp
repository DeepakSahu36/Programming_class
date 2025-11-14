#include<iostream>
using namespace std;
   // 4 sum problem  burte force time complexity O(n^4)
int main()
{
    int arr[100],n,target,start,end;
    cout << "Enter size: ";
    cin >> n;
    cout << "Enter array elements: ";
    for ( int i=0; i<n; i++ )
    {
        cin >> arr[i];
    }
    cout << "Enter target: ";
    cin >> target;
    
    

    for ( int i=0; i<n-3; i++ )
    {
      for ( int j=i+1; j<n-2; j++ )
      {
          for(int k=j+1; k<n-1; k++ )
          {
             for ( int l=k+1;l<n; l++ )
             {
                 if( arr[i]+arr[j]+arr[k]+arr[l]==target)
                 {
                   cout << arr[i] << "+" << arr[j]<<"+"<<arr[k]<<"+"<<arr[l]<<" = "<<target;
                   break;
                 }
             
             }
          }
      }
    }

    return 0;
}