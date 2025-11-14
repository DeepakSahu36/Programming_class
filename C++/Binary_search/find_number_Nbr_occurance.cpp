#include<iostream>
using namespace std;
int main()
{
 int arr[100];
 int size,target,first=-1,last=-1,start,end,mid;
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

 // find first

 while ( start <= end)
 {
   mid = start + (( end - start)/2);

    if ( arr[mid] == target )
    {
      first=mid;
      end=mid-1;
    }
    else if ( arr[mid] < target )
    {
      start = mid + 1 ;
    }
    else{
      end = mid - 1 ;
    }
 }

 // find last


if ( first > -1 )  //checking weather the target element present in array or not
{
  start=0,end=size-1;  // again set start=0 and end =size-1 for to find last

   while ( start <= end)
 {
   mid = start + (( end - start)/2);

    if ( arr[mid] == target )
    {
      last = mid;
      start = mid + 1 ;
    }
    else if ( arr[mid] < target )
    {
      start = mid + 1 ;
    }
    else{
      end = mid - 1 ;
    }
    
 }

}

 cout <<"first occurance index: " << first <<endl <<" Last Occurance index: " << last <<endl;
 cout << "Number of occurance is :" << last-first+1;


  return 0;
}