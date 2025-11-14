#include<iostream>
using namespace std;

int main()
{
    int arr[100],n,target,start,end,mid,find;
    cout << "Enter size: ";
    cin >> n;
    cout << "Enter array elements: ";
    for ( int i=0; i<n; i++ )
    {
        cin >> arr[i];
    }
    cout << "Enter target: ";
    cin >> target;
    // finding 3 sum brute force approach

    for ( int i=0; i<n-2; i++ )
    {
       for ( int j=i+1; j<n-1; j++ )
         {
            start = j+1, end = n-1;
            while ( start <= end )
            {
               mid = start + ( end - start )/2;
               find = target - (arr[i] + arr[j]);
               if( find < 0 )
               {
                  find *= -1;
               }
                if( arr[mid] == find )
                {
                
                  cout << arr[i] << "+"<< arr[j]<<"+"<<arr[mid]<<"="<<target;
                  break;
                }
                else if( arr[mid] > find)
                {
                  end --;
                }
                else
                {
                start ++;
                }
            
            }
         }
    }

    return 0;
}