#include<iostream>
using namespace std;
int main()
{
int arr[100];
int size,k,start,end,mid,ans;
cout << "Enter number of element: ";
cin >> size;
cout << "Enter all elements: ";
 for ( int i=0; i<size; i++)
 {
   cin>>arr[i];
 }
cout << "Enter kth element you want: ";
cin >> k;
ans=size;
start=0,end=size-1;

 while ( start <= end )
    {
       mid = start + (( end - start)/2);
       
       if (( arr[mid] - mid - 1 )>= k)
       {
         ans = mid; 
          end = mid - 1;
       }
       else
       {
        start = mid + 1;
       }
    
    
    }
    
cout << ans+k;



return 0;
}