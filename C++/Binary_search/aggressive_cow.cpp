#include<iostream>
using namespace std;
int main()
{
int arr[100];
int size,cow,start,mid,end,ans;
cout << "Array size: " ;
cin >> size;
cout << "Enter number of cows: ";
cin >> cow;
cout << "Enter stall distances: ";
for ( int i=0; i<size; i++ )
 {
 cin >> arr[i];
 }
 
 start= 1;
 end = arr[size-1] - arr[0];
 
 while( start <= end )
     {
       mid = start + ( end - start)/2;
       int count =1,pos= arr[0];
       for ( int i=1; i<size; i++ )
         {
            if ( pos+mid <= arr[i])
            {
               count++;
               pos = arr[i];
            }
         }
         if( count < cow)
         {
         end = mid - 1;
         
         }
         else
         {
           ans = mid ;
           start = mid + 1 ;
         
         }
     }
 cout << "minimum distance is : " << ans;

return 0;
}