#include<iostream>
using namespace std;
   // 3 sum problem using two pointer technique time complexity O(n^2);
int main()
{
    int arr[100],n,target,start,end,ans;
    cout << "Enter size: ";
    cin >> n;
    cout << "Enter array elements: ";
    for ( int i=0; i<n; i++ )
    {
        cin >> arr[i];
    }
    cout << "Enter target: ";
    cin >> target;
    //to apply two pointer technique we have to assume rest one variable as first by loop
    

    for ( int i=0; i<n-2; i++ )
    {
        ans = target - arr[i];

       start = i + 1, end = n - 1;

        while( start < end )
        {
          if (arr[start] + arr[end] == ans)
          {
            cout << arr[i] <<"+" << arr[start] << "+" <<arr[end] <<" = "<< target;
            break;
          
          }
          else if( arr[start] + arr[end] > ans)
          {
             end--;
          }
          else
          {
            start++;
          }
        
        }
    }

    return 0;
}