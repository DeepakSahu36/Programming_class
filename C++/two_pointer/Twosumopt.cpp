#include<iostream>
using namespace std;
int main()

{
// two sum time complexity is O( Nlogn)
    int arr[] = { 2, 7, 11, 15, 27 };
    int size = sizeof(arr) / sizeof (arr[0]);
    int start,end,mid,x;

    for ( int i = 0; i< size-1; i++ )
       {
         x = 22 - arr[i];
         start = i+1, end = size-1;
         while ( start <= end )
          {
              mid = start + ( end - start )/2;
              if( arr[mid] == x )
              {
                 cout << arr[i]<<" "<< arr[mid];
                 break;
              }
              else
              {
                if( arr[mid] < x )
                start = mid + 1;
                else
                end = mid - 1;
              
              }
          
          
          }
       
       }



        return 0;
}