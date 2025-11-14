#include<iostream>
using namespace std;
int main()
{
  int arr[100];
  int size,start,end,mid;
  cout << "Enter array size: ";
  cin >> size;
  cout << "Array elements: " ;
  for(int i=0;i<size;i++)
    {
     cin >> arr[i];
    }
    start=0,end=size-1;
    
    while ( start <= end )
      {
      
        mid = start + (( end - start)/2);
        
        if( arr[mid] > arr[mid-1] && arr[mid] > arr[mid+1] )
        {
           cout << "peak index: "<< arr[mid];
          break;
        }
        else if ( arr[mid] > arr[mid-1] )
        {
           start = mid + 1;
          
        }
        else
        {
           end = mid - 1;
        
        }
      
      }
return 0;
}