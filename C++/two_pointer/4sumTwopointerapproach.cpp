#include<iostream>
using namespace std;
   // 4 sum problem  using two pointer approach time complexity O(n^3 )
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
     
     // first we have t6o sort the array to apply two pointer techniue
     //sort by bubble sort

     for (  int i=n-2; i>=0 ; i-- )
     {
      for ( int j=0; j<=i; j++ )
      {
        if( arr[j+1] < arr[j])
        {
          swap(arr[j+1],arr[j]);
        }
      }
     } // bubble sort logic end
    
    
    for ( int i=0; i<n-3; i++ )//points first assuming element 
    {
      for ( int j=i+1; j<n-2; j++ ) // pointed second assuming element 
      {
       int ans = target - (arr[i]+arr[j]);
        start = j+1,end = n-1;
        
        while( start < end)
        {
        if( arr[start] + arr[end] == ans )
        {
          cout <<arr[i]<<"+" << arr[j]<<"+"<<arr[start]<<"+"<<arr[end]<<"="<<target;
          break;
        }
        else if ( arr[start]+arr[end] > ans )
        {
          end --;
        }
        else
        {
        start++;
        }
        }
          
      }
    }

    return 0;
}