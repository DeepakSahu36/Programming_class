#include<iostream>
using namespace std;
   // 4 sum problem  using binary search time complexity O(n^3 logn)
int main()
{
    int arr[100],n,target,start,end,ans,mid;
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
          ans  = target - (arr[i] + arr[j] + arr[k]);
             start = k+1,end = n-1;
             while( start < end )
             {
                mid = start + ( end - start)/2;
                if( arr[mid]== ans)
                {
                  cout << arr[i]<< "+"<<arr[j]<<"+"<<arr[k]<<"+"<<arr[mid]<<"="<<target;
                  break;
                }
                else if( arr[mid] > ans)
                {
                   end = mid - 1;
                }
                else
                {  
                start = mid + 1;
                }
             
             }
             
          }
      }
    }

    return 0;
}