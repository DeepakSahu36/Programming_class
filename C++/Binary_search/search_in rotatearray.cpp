#include<iostream>
using namespace std;
int main()
{
    int arr[100];
    int size,start,end,mid,target,ans=-1;
    cout << "Enter size: ";
    cin >> size;
    cout << "Enter elements for array: ";
    for ( int i=0; i<size; i++)
    {
        cin >> arr[i];
    }
    
   cout << "Enter target: ";
   cin >> target;
   start=0,end=size-1;
   
    while ( start <= end )
    {
       mid = start + ((end - start)/2);
       
       if ( arr[mid] == target )
       {
         ans= mid;
         break;
       }
       
       else if ( arr[mid] >= arr[0] )
          {
             if ( arr[start] <= target && arr[mid] >= target )
             {
               end = mid - 1;
             }
             else
             {
             start = mid + 1;
             }
          
          }
          else {
          
               if ( arr[mid] <= target && arr[end] >= target )
               {
                start = mid + 1;
                
               }
               else {
                end = mid - 1; 
               }
          }

    }
    cout << ans << endl;

    return 0;
}