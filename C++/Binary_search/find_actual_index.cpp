#include<iostream>
using namespace std;
int main()
{

 int arr[100];
 int size,target,index,start,end,mid;
 cout << "Enter size of array: ";
 cin >> size;
 cout << "Enter elements for array: ";
   for ( int i=0; i<size; i++ )
       {
       cin >> arr[i];
       }
 cout << "Enter target element: ";
 cin >> target;

start=0,end=size-1;
index=size; //if target element is out of scope then set index=size by assuming that the target element may come in size index

    while ( start <= end )  //binary search logic
    {
          mid = start + (( end - start ) / 2 );

          if ( arr[mid] == target )
          {
            index=mid;
            break;
          }
          else if ( arr[mid] < target )
          {
            start = mid + 1;
          }
          else{
            index=mid; 
            end = mid - 1;
          }
    }           
cout << "Actual index: " << index;
  return 0;
}