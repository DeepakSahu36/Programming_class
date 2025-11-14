#include<iostream>
using namespace std;
int main()
{
int arr[100];
int size,h,start,end,mid,ans,max;
cout << "Enter array size: ";
cin >> size;
long long int sum =0;
cout << "Enter array elements: ";
for( int i=0; i<size; i++ )
    {
      cin >> arr[i];
      sum += arr[i];
    }
    cout<< endl;
    cout << "Enter number of hours :  ";
    cin >> h;
    // find max
    max = arr[0];
    for ( int i=1; i<size;i++)
    {
      if( arr[i]>max)
      max = arr[i];
    
    }
    start = sum / h;
    if (!start)
    {
       start = 1;
    }
    end = max;
    while ( start <= end )
       {
           mid = start + ( end - start )/2;
        int    total_time = 0;
           for ( int i=0; i<size; i++ )
              {
                   total_time += arr[i]/mid;
                   if ( arr[i]%mid)
                   {
                    total_time++;
                   }
                    
              }
              if ( total_time > h )
              {
               start = mid + 1;
              }
              else
              {
                ans = mid;
                end = mid - 1;
              }
       }
       cout << "minimum speed: " << ans;
return 0;
}